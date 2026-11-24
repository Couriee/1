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
const int N = 2e5 + 10;
const int mod = 80112002;
using namespace std;
int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
    return a / gcd(a, b) * b;
}
void deb(int x) {
    cout << "__________" << x << "__________" << endl;
}
// ————————————————————————————————————————————————————————————————
// dp[i][j][k]：选了 i 个数，最后一个数是 j，当前能凑出 1~k 的方案数
int dp[12][520][1005];
void test() {}
void solve() {
    int n;
    cin >> n;

    int ans = 0;
    while ((1 << ans) <= n)
        ans++;

    dp[1][1][1] = 1;
    for2(i, ans - 1) {
        for3(j, (1 << (i - 1)), i) {
            for3(k, (1 << i) - 1, j) {
                if (!dp[i][j][k])
                    continue;
                for3(p, k + 1, j + 1) {
                    int nxt = min(n, k + p);
                    dp[i + 1][p][nxt] += dp[i][j][k];
                }
            }
        }
    }

    int num = 0;
    for2(i, (1 << (ans - 1))) {
        num += dp[ans][i][n];
    }
    cout << ans << " " << num << endl;
}
signed main() {
    IOS;
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
        // test();
    }
    return 0;
}