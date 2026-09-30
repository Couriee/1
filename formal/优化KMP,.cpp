#include <iostream>
#include <string>
#include <vector>

using namespace std;

// === 定义全局变量 ===
string S;             // 全局主串
string P;             // 全局模式串
vector<int> NEXT;     // 普通 next 数组（内部过渡用）
vector<int> NEXTVAL;  // 优化后的 nextval 数组
int n = 0;            // 主串长度
int m = 0;            // 模式串长度

// 1. 求普通 next 数组（内部过渡）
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

// 2. 求优化后的 nextval 数组（核心优化点）
void getNextVal() {
    if (m == 0)
        return;

    // 先获取普通的 next 数组
    getNext();

    NEXTVAL.resize(m);
    NEXTVAL[0] = -1;  // 边界规定

    for (int i = 1; i < m; i++) {
        // 优化核心规则：如果当前字符与 next 指向的字符相同，则直接继承
        if (P[i] == P[NEXT[i]]) {
            NEXTVAL[i] = NEXTVAL[NEXT[i]];
        } else {
            NEXTVAL[i] = NEXT[i];
        }
    }
}

// 3. 基于 nextval 的 KMP 匹配函数
int kmpSearch() {
    if (n == 0 || m == 0 || n < m)
        return -1;

    int i = 0;  // 主串指针
    int j = 0;  // 模式串指针

    while (i < n && j < m) {
        if (j == -1 || S[i] == P[j]) {
            i++;
            j++;
        } else {
            // 失配时，使用 NEXTVAL 数组进行优化跳转
            j = NEXTVAL[j];
        }
    }

    if (j == m) {
        return i - m;  // 返回匹配的起始索引
    }

    return -1;  // 未找到
}

int main() {
    // 1. 初始化主串和模式串
    S = "ABAABABAABAXYZ";
    P = "ABAABA";

    n = S.length();
    m = P.length();

    // 2. 计算优化后的 nextval 数组
    getNextVal();

    // 3. 执行 KMP 匹配
    int index = kmpSearch();

    // 4. 打印结果
    cout << "主串 (Text):       " << S << endl;
    cout << "模式串 (Pattern):    " << P << endl;

    cout << "Index:             ";
    for (int i = 0; i < m; i++)
        cout << i << " ";
    cout << endl;

    cout << "Char:              ";
    for (char c : P)
        cout << c << " ";
    cout << endl;

    cout << "nextval 数组:      ";
    for (int val : NEXTVAL)
        cout << val << " ";
    cout << endl;

    if (index != -1) {
        cout << "\n匹配成功！模式串在主串中的起始索引为: " << index << endl;
    } else {
        cout << "\n匹配失败，未在主串中找到模式串。" << endl;
    }

    return 0;
}