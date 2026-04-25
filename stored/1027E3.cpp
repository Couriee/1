// 注意 codeforces多样例时链式前向星cnt，head[]归零  无向边e[]需要 2 倍
#include <bits/stdc++.h>
#define int long long
#define IOS std::ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define endl '\n'
const int N = 2e5 + 10;
using namespace std;

int a[N], fm[N], gm[N];

struct edge {
    int to, next;
};

edge e[N * 2];  // 注意 无向边需要 2 倍
int head[N], cnt;
int n;

void add(int u, int v) {
    cnt++;
    e[cnt].to = v;
    e[cnt].next = head[u];
    head[u] = cnt;
}

void dfs(int x, int from) {
    if (x != 1) {
        fm[x] = max(a[x], a[x] - gm[from]);
        gm[x] = min(a[x], a[x] - fm[from]);
    }

    int f = from;
    for (int i = head[x]; i != 0; i = e[i].next) {
        int y = e[i].to;
        if (y != from) {
            from = x;
            dfs(y, from);
            from = f;
        }
    }
}

void solve() {
    cnt = 0;
    memset(head, 0, sizeof(head));

    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
        add(u, v);
        add(v, u);
    }

    fm[1] = a[1];
    gm[1] = a[1];
    dfs(1, -1);

    for (int i = 1; i <= n; i++) {
        cout << fm[i] << " ";
    }
    cout << endl;
}

signed main() {
    IOS;
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}