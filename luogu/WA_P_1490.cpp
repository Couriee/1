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
// bitset<50> bit;
// bita[1] = bita[2] = bita[3] = 1; 还可以进行位运算（所有位同时进行）bita &
// bitb;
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
int dp[1111][111][1111];
// 数组值代表着最大组合数量
// a,b,c a代表着构成1~b,b代表着个数，c代表着最后一个数是什么
void test() {}
void solve() {
    int n;
    cin >> n;
    dp[1][1][1] = 1;
    dp[0][1][1] = 1;

    for2(i, n) {
        for2(j, sqrt(n) + 1) {
            for2(z, i) {
                if (z == i) {
                    dp[i][j][z] = dp[i - 1][j][z];

                } else {
                    for3(zz, j - 1, 1) dp[i][j][z] =
                        dp[i - 1][j][z] + dp[i - z][j - 1][zz];
                }
            }
        }
    }
    int res = 0;
    int mx = 0;
    for3(i, n, 1) {
        int mx = 0;

        for3(j, n, 1) {
            if (dp[n][i][j]) {
                res = i;
                break;
            }
            if (res)
                break;
        }
    }
    for2(i, n) {
        mx = max(mx, dp[n][res][i]);
    }
    cout << res << " " << mx;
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
