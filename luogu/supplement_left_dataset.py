"""Copy a converted Autopilot dataset and add a validated left-class supplement."""

from __future__ import annotations

import argparse
import csv
import hashlib
import json
import os
import re
import shutil
import xml.etree.ElementTree as ET
from pathlib import Path

from PIL import Image


def digest(path: Path) -> bytes:
    h = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            h.update(chunk)
    return h.digest()


def validate_supplement(supplement: Path, base: Path) -> list[tuple[Path, Path, ET.ElementTree]]:
    images = {p.stem: p for p in (supplement / "Images").glob("*.jpg")}
    xmls = {p.stem: p for p in (supplement / "Annotations").glob("*.xml")}
    if not images or images.keys() != xmls.keys():
        raise ValueError("Supplement images and XML files are not paired one to one")
    existing_hashes = {digest(p) for p in base.glob("*/Images/*.jpg")}
    new_hashes: set[bytes] = set()
    records = []
    for stem in sorted(images, key=lambda value: int(value) if value.isdigit() else value):
        image, annotation = images[stem], xmls[stem]
        tree = ET.parse(annotation)
        root = tree.getroot()
        objects = root.findall("object")
        width = int(root.findtext("size/width", "0"))
        height = int(root.findtext("size/height", "0"))
        with Image.open(image) as photo:
            if photo.size != (width, height):
                raise ValueError(f"Image size mismatch: {image}")
        if root.tag != "annotation" or root.findtext("filename") != image.name:
            raise ValueError(f"Annotation filename mismatch: {annotation}")
        if not objects or len(objects) != int(root.findtext("object_num", "-1")):
            raise ValueError(f"Invalid object count: {annotation}")
        for obj in objects:
            if obj.findtext("name") != "left":
                raise ValueError(f"Non-left object: {annotation}")
            box = obj.find("bndbox")
            if box is None:
                raise ValueError(f"Missing box: {annotation}")
            xmin, ymin, xmax, ymax = (int(box.findtext(k, "-1")) for k in
                                       ("xmin", "ymin", "xmax", "ymax"))
            if not (0 <= xmin < xmax <= width and 0 <= ymin < ymax <= height):
                raise ValueError(f"Invalid box: {annotation}")
        content_hash = digest(image)
        if content_hash in existing_hashes or content_hash in new_hashes:
            raise ValueError(f"Duplicate image content: {image}")
        new_hashes.add(content_hash)
        records.append((image, annotation, tree))
    return records


def run(base: Path, supplement: Path, output: Path) -> dict:
    if output.exists():
        raise FileExistsError(output)
    staging = output.with_name(output.name + ".building")
    if staging.exists():
        raise FileExistsError(staging)
    if staging.resolve().parent != output.resolve().parent:
        raise ValueError("Staging and output must be in the same parent folder")
    records = validate_supplement(supplement, base)
    labels = (base / "label_list.txt").read_text(encoding="utf-8").splitlines()
    if "left" not in labels:
        raise ValueError("Base dataset has no left class")
    old_left = list((base / "left" / "Images").glob("left_*.jpg"))
    old_numbers = sorted(int(match.group(1)) for p in old_left
                         if (match := re.fullmatch(r"left_(\d+)\.jpg", p.name)))
    if old_numbers != list(range(1, len(old_numbers) + 1)):
        raise ValueError("Base left filenames are not contiguous")
    base_train = (base / "train.txt").read_text(encoding="utf-8").splitlines()
    base_valid = (base / "valid.txt").read_text(encoding="utf-8").splitlines()
    shutil.copytree(base, staging)
    left_images = staging / "left" / "Images"
    left_xmls = staging / "left" / "Annotations"
    new_index = []
    manifest = []
    for number, (image, annotation, tree) in enumerate(records, len(old_numbers) + 1):
        stem = f"left_{number}"
        new_image = left_images / f"{stem}.jpg"
        new_xml = left_xmls / f"{stem}.xml"
        shutil.copy2(image, new_image)
        tree.getroot().find("filename").text = new_image.name
        ET.indent(tree, space="  ")
        tree.write(new_xml, encoding="UTF-8", xml_declaration=True)
        new_index.append(f"./left/Images/{new_image.name} ./left/Annotations/{new_xml.name}")
        manifest.append((image.name, annotation.name, new_image.name, new_xml.name))
    last_left = max(i for i, line in enumerate(base_train) if line.startswith("./left/"))
    train = base_train[:last_left + 1] + new_index + base_train[last_left + 1:]
    (staging / "train.txt").write_text("\n".join(train) + "\n", encoding="utf-8")
    assert (staging / "valid.txt").read_text(encoding="utf-8").splitlines() == base_valid
    with (staging / "supplement_manifest.csv").open("w", newline="", encoding="utf-8-sig") as stream:
        writer = csv.writer(stream)
        writer.writerow(("source_image", "source_xml", "output_image", "output_xml"))
        writer.writerows(manifest)
    report_path = staging / "conversion_report.json"
    shutil.copy2(report_path, staging / "base_conversion_report.json")
    report = json.loads(report_path.read_text(encoding="utf-8"))
    report["output"] = str(output)
    report["paired"] += len(records)
    report["train"] = len(train)
    report["valid"] = len(base_valid)
    report["class_counts"]["left"] += len(records)
    report["supplement_source"] = str(supplement)
    report["supplement_left_pairs"] = len(records)
    report["supplement_index_assignment"] = "train"
    report_path.write_text(json.dumps(report, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    for row in train + base_valid:
        img_rel, xml_rel = row.split(" ")
        if not (staging / img_rel).is_file() or not (staging / xml_rel).is_file():
            raise ValueError(f"Index points to missing file: {row}")
    if len(set(train + base_valid)) != len(train) + len(base_valid):
        raise ValueError("Duplicate index entries")
    os.replace(staging, output)
    return report


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--base", type=Path, required=True)
    parser.add_argument("--supplement", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    print(json.dumps(run(args.base, args.supplement, args.output), ensure_ascii=False, indent=2))
