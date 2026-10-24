"""Convert a flat Autopilot image/XML dataset to the official class layout.

The source is read only. Only labeled image/XML pairs enter train.txt and valid.txt.
"""

from __future__ import annotations

import argparse
import csv
import json
import os
import random
import re
import shutil
import xml.etree.ElementTree as ET
from collections import defaultdict
from pathlib import Path

from PIL import Image


def natural_key(path: Path) -> tuple:
    return tuple(int(part) if part.isdigit() else part.lower()
                 for part in re.split(r"(\d+)", path.stem))


def validate_annotation(xml_path: Path, image_path: Path, labels: set[str]) -> tuple[str, ET.ElementTree]:
    tree = ET.parse(xml_path)
    root = tree.getroot()
    if root.tag != "annotation":
        raise ValueError(f"Unexpected XML root: {xml_path}")
    if root.findtext("filename") != image_path.name:
        raise ValueError(f"Filename mismatch: {xml_path}")
    objects = root.findall("object")
    if not objects or int(root.findtext("object_num", "-1")) != len(objects):
        raise ValueError(f"Invalid object count: {xml_path}")
    names = {obj.findtext("name") for obj in objects}
    if len(names) != 1 or not names.issubset(labels):
        raise ValueError(f"Unknown or mixed classes {names}: {xml_path}")
    width = int(root.findtext("size/width", "0"))
    height = int(root.findtext("size/height", "0"))
    with Image.open(image_path) as image:
        if image.size != (width, height):
            raise ValueError(f"Image size mismatch: {image_path}")
    for obj in objects:
        box = obj.find("bndbox")
        if box is None:
            raise ValueError(f"Missing box: {xml_path}")
        xmin, ymin, xmax, ymax = (int(box.findtext(k, "-1")) for k in
                                   ("xmin", "ymin", "xmax", "ymax"))
        if not (0 <= xmin < xmax <= width and 0 <= ymin < ymax <= height):
            raise ValueError(f"Invalid box: {xml_path}")
    return next(iter(names)), tree


def convert(source: Path, official: Path, output: Path) -> dict:
    labels = [line.strip() for line in (official / "label_list.txt").read_text(encoding="utf-8").splitlines() if line.strip()]
    images = {p.stem: p for p in (source / "Images").glob("*.jpg")}
    xmls = {p.stem: p for p in (source / "Annotations").glob("*.xml")}
    if len(images) != len(list((source / "Images").glob("*.jpg"))) or len(xmls) != len(list((source / "Annotations").glob("*.xml"))):
        raise ValueError("Duplicate filename stems")
    if missing_images := sorted(xmls.keys() - images.keys()):
        raise ValueError(f"XML files without images: {missing_images[:10]}")
    groups: dict[str, list[tuple[Path, Path, ET.ElementTree]]] = defaultdict(list)
    for stem, xml_path in xmls.items():
        image_path = images[stem]
        name, tree = validate_annotation(xml_path, image_path, set(labels))
        groups[name].append((image_path, xml_path, tree))

    if output.exists():
        raise FileExistsError(f"Output already exists: {output}")
    staging = output.with_name(output.name + ".building")
    if staging.exists():
        raise FileExistsError(f"Staging folder already exists: {staging}")
    staging.mkdir(parents=True)
    train: list[str] = []
    valid: list[str] = []
    manifest: list[tuple[str, str, str, str, str]] = []
    class_counts: dict[str, int] = {}
    rng = random.Random(3142)

    for label in labels:
        records = sorted(groups[label], key=lambda item: (natural_key(item[0]), item[0].name.lower()))
        class_counts[label] = len(records)
        image_dir = staging / label / "Images"
        xml_dir = staging / label / "Annotations"
        image_dir.mkdir(parents=True)
        xml_dir.mkdir(parents=True)
        rows = []
        for index, (source_image, source_xml, tree) in enumerate(records, 1):
            stem = f"{label}_{index}"
            new_image = image_dir / f"{stem}.jpg"
            new_xml = xml_dir / f"{stem}.xml"
            shutil.copy2(source_image, new_image)
            tree.getroot().find("filename").text = new_image.name
            ET.indent(tree, space="  ")
            tree.write(new_xml, encoding="UTF-8", xml_declaration=True)
            rows.append(f"./{label}/Images/{new_image.name} ./{label}/Annotations/{new_xml.name}")
            manifest.append((label, source_image.name, source_xml.name, new_image.name, new_xml.name))
        rng.shuffle(rows)
        cutoff = int(len(rows) * 0.8)
        train.extend(rows[:cutoff])
        valid.extend(rows[cutoff:])

    (staging / "label_list.txt").write_text("\n".join(labels) + "\n", encoding="utf-8")
    (staging / "train.txt").write_text("\n".join(train) + "\n", encoding="utf-8")
    (staging / "valid.txt").write_text("\n".join(valid) + "\n", encoding="utf-8")
    unpaired = sorted(images.keys() - xmls.keys(), key=lambda name: natural_key(Path(name)))
    (staging / "unpaired_images.txt").write_text(
        "\n".join(f"Images/{images[stem].name}" for stem in unpaired) + ("\n" if unpaired else ""), encoding="utf-8")
    unpaired_dir = staging / "unpaired_images"
    unpaired_dir.mkdir()
    for stem in unpaired:
        shutil.copy2(images[stem], unpaired_dir / images[stem].name)
    with (staging / "conversion_manifest.csv").open("w", newline="", encoding="utf-8-sig") as stream:
        writer = csv.writer(stream)
        writer.writerow(("class", "source_image", "source_xml", "output_image", "output_xml"))
        writer.writerows(manifest)
    report = {
        "source": str(source),
        "official_template": str(official),
        "output": str(output),
        "class_counts": class_counts,
        "paired": len(manifest),
        "source_images_without_xml": len(unpaired),
        "unpaired_copy_dir": "unpaired_images",
        "train": len(train),
        "valid": len(valid),
        "split_seed": 3142,
        "train_ratio_per_class": 0.8,
    }
    (staging / "conversion_report.json").write_text(json.dumps(report, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    os.replace(staging, output)
    return report


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source", type=Path, required=True)
    parser.add_argument("--official", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    print(json.dumps(convert(args.source, args.official, args.output), ensure_ascii=False, indent=2))
