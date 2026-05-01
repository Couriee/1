#include <bits/stdc++.h>
using namespace std;

const int N = 1111;
string arr[N];
int num[N][N];
int sum[N * N];  // 连通块大小，最大 n*n
int n, m, cnt;
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

void dfs(int x, int y, int id) {
    if (x < 1 || x > n || y < 1 || y > n)
        return;
    if (num[x][y] != 0)
        return;

    num[x][y] = id;
    sum[id]++;

    for (int i = 0; i < 4; i++) {
        int tx = x + dx[i];
        int ty = y + dy[i];
        if (tx < 1 || tx > n || ty < 1 || ty > n)
            continue;
        if (arr[tx][ty] != arr[x][y]) {  // 只有相反字符才连通
            dfs(tx, ty, id);
        }
    }
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
        arr[i] = " " + arr[i];  // 让下标从 1 开始
    }

    memset(num, 0, sizeof(num));
    memset(sum, 0, sizeof(sum));
    cnt = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (num[i][j] == 0) {
                cnt++;
                dfs(i, j, cnt);
            }
        }
    }

    // 处理查询
    for (int i = 1; i <= m; i++) {
        int ta, te;
        cin >> ta >> te;
        cout << sum[num[ta][te]] << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    solve();
    return 0;
}