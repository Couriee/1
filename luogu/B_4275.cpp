#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define ninf 0xcfcfcfcfcfcfcfcf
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

const int N = 1e5 + 10;

using namespace std;

int arr[N];
int dp[2][N];

vector<int> G[N];

int dfs(int x, int op) {
    if (dp[op][x] != ninf) {
        return dp[op][x];
    }

    if (op == 0) {
        dp[0][x] = arr[x];

        for (auto i : G[x]) {
            dp[0][x] += dfs(i, 1);
        }

    } else {
        dp[1][x] = 0;

        for (auto i : G[x]) {
            dp[1][x] += max(dfs(i, 0), dfs(i, 1));
        }
    }

    return dp[op][x];
}

void solve() {
    int n;
    cin >> n;

    int root = 0;

    for2(i, n) {
        int fa, x, w;
        cin >> fa >> x >> w;

        arr[x] = w;

        if (fa == 0) {
            root = x;
        } else {
            G[fa].push_back(x);
        }
    }

    memset(dp, 0xcf, sizeof(dp));

    cout << max(dfs(root, 0), dfs(root, 1)) << endl;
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