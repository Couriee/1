#include <iostream>
#include <string>
#include <vector>

using namespace std;

// === 定义全局变量 ===
string S;          // 全局主串
string P;          // 全局模式串
vector<int> NEXT;  // 全局 next 数组
int n = 0;         // 主串长度
int m = 0;         // 模式串长度

// 1. 求 next 数组的全局函数
void getNext() {
    if (m == 0)
        return;

    NEXT.resize(m);
    NEXT[0] = -1;

    int i = 0;
    int j = -1;

    while (i < m - 1) {
        if (j == -1 || P[i] == P[j]) {
            i++;
            j++;
            NEXT[i] = j;
        } else {
            j = NEXT[j];
        }
    }
}

// 2. 朴素的 KMP 匹配函数（基于全局变量）
// 返回模式串在主串中第一次出现的起始下标（0-based），如果没找到返回 -1
int kmpSearch() {
    if (n == 0 || m == 0 || n < m)
        return -1;

    int i = 0;  // 主串指针
    int j = 0;  // 模式串指针

    while (i < n && j < m) {
        // 如果 j == -1（代表模式串从头开始匹配），或者当前字符匹配成功 (S[i] ==
        // P[j])
        if (j == -1 || S[i] == P[j]) {
            i++;
            j++;
        } else {
            // 匹配失败，主串指针 i 不动，模式串指针 j 根据 NEXT 数组回退
            j = NEXT[j];
        }
    }

    // 如果 j 等于 m，说明模式串完全匹配成功
    if (j == m) {
        return i - m;  // 返回匹配的起始位置索引
    }

    return -1;  // 没找到
}

int main() {
    // 1. 初始化主串和模式串
    S = "ABX_ABAABA_XYZ";
    P = "ABAABA";

    n = S.length();
    m = P.length();

    // 2. 先计算 next 数组
    getNext();

    // 3. 执行 KMP 匹配
    int index = kmpSearch();

    // 4. 打印结果
    cout << "主串 (Text):    " << S << endl;
    cout << "模式串 (Pattern): " << P << endl;

    if (index != -1) {
        cout << "匹配成功！模式串在主串中的起始索引为: " << index << endl;
    } else {
        cout << "匹配失败，未在主串中找到模式串。" << endl;
    }

    return 0;
}