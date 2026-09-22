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
#define pb push_back
const int N = 2e5 + 10;
using namespace std;

string xx[55];
int d[55][55];
int vis[55][55];
int n, m;
int yy[3] = {-1, 0, 1};

int dfs(int x, int y) {
    if (vis[x][y]) {
        return d[x][y];
    }

    vis[x][y] = 1;

    int max_next = 0;

    for1(i, 3) {
        int tx = x - 1;
        int ty = y + yy[i];

        if (tx < 0 || ty < 0 || ty >= m)
            continue;

        if (xx[tx][ty] == 'W')
            continue;

        max_next = max(max_next, dfs(tx, ty));
    }

    int current_val = (xx[x][y] == 'B' ? 1 : 0);

    return d[x][y] = current_val + max_next;
}

void solve() {
    cin >> n >> m;
    for1(i, n) {
        cin >> xx[i];
    }

    memset(vis, 0, sizeof(vis));
    memset(d, 0, sizeof(d));

    int ans = 0;

    for1(i, n) {
        for1(j, m) {
            if (xx[i][j] == 'W') {
                ans = max(ans, dfs(i, j));
            }
        }
    }

    cout << ans << endl;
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