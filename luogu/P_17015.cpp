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

using namespace std;

int a[111];
int dp[111][111];

void solve() {
    int n;
    cin >> n;

    for2(i, n) {
        cin >> a[i];
    }

    a[0] = 0;
    a[n + 1] = 0;

    for3(len, n, 1) {
        for3(i, n, 1) {
            int j = i + len - 1;
            if (j > n)
                continue;
            for (int z = i; z <= j; z++) {
                dp[i][j] = max(dp[i][j], dp[i][z - 1] + dp[z + 1][j] +
                                             a[i - 1] + a[j + 1]);
            }
        }
    }

    cout << dp[1][n];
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