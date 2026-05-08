// 树形DP 的 dp[N] 可以是N种情况 ， 比如说 i 作为根节点， 一共N种
// 树形DP 一般都需要遍历 树 深层遍历 DFS
//  有小细节 标记
#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define lowbit(x) ((x) & (-x))
#define all(a) a.begin(), a.end()
#define IOS std::ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define for1(i, n) for (int i = 0; i < n; i++)
#define for2(i, n) for (int i = 1; i <= n; i++)
#define for3(i, n, a) for (int i = a; i <= n; i++)
#define for4(i, n, a, b) for (int i = a; i <= n; i += b)
#define for11(i, n) for (int i = n; i >= 0; i--)
#define for22(i, n) for (int i = n; i >= 1; i--)
#define for33(i, n, a) for (int i = n; i >= a; i--)
#define for44(i, n, a, b) for (int i = n; i >= a; i -= b)
#define endl '\n'
const int N = 2e5 + 10;
using namespace std;
int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
    return a / gcd(a, b) * b;
}
void deb(int x) {
    cout << "_______" << x << "_______" << endl;
}
// ————————————————————————————————————————————————————————————————
int ans = 0;

struct node {
    int to;
    int dis;
    int next;
} edge[N * 2];
int dp[N][2];
int cnt = 0;
int head[N];
void add(int u, int v, int dis) {
    cnt++;
    edge[cnt].to = v;
    edge[cnt].dis = dis;
    edge[cnt].next = head[u];
    head[u] = cnt;
}
// int dfs(int te, bool f) {
//     d[te][1] = 1;
//     d[te][0] = 0;

//     if (vis[te])
//         return 0;
//     vis[te] = 1;
//     int idx = head[te];
//     while (idx != -1) {
//         int to = edge[idx].to;
//         deb(to);
//         d[te][1] += dfs(to, 1);
//         d[te][0] += dfs(to, 0);

//         idx = edge[idx].next;
//     }
//     if (f)
//         return min(d[te][0], d[te][1]);
//     else
//         return d[te][1];
// }

void dfs(int te, int fa) {
    dp[te][1] = 1;  // 选 u
    dp[te][0] = 0;  // 不选 u

    int idx = head[te];

    while (idx != -1) {
        int to = edge[idx].to;
        // deb(to);
        if (to == fa) {
            idx = edge[idx].next;  // 标记 防止回到父节点，
                                   // 但是idx还得更新，遍历方式特殊

            continue;
        }
        dfs(to, te);

        dp[te][0] += dp[to][1];                  // u 不选，v 必须选
        dp[te][1] += min(dp[to][0], dp[to][1]);  // u 选，v 可选可不选
        idx = edge[idx].next;
    }
}

void solve() {
    for1(i, 4000) head[i] = -1;
    int n;
    cin >> n;
    for1(i, n) {
        int t, tt;
        cin >> t >> tt;
        for1(i, tt) {
            int ta;
            cin >> ta;
            add(t, ta, 1);
            add(ta, t, 1);
        }
    }
    dfs(0, -1);
    cout << min(dp[0][1], dp[0][0]);
}

signed main() {
    IOS;
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}