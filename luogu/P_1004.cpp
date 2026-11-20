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
const int N = 2e5 + 10;
const int mod = 80112002;
bitset<50> bit;
// bita[1] = bita[2] = bita[3] = 1; 还可以进行位运算（所有位同时进行）bita &
// bitb;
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
int arr[11][11];
int dp[11][11][11][11];
void test() {}
void solve() {
    int n;
    int ta = 1, tb = 1, tc = 1;
    cin >> n;
    while (ta || tb || tc) {
        cin >> ta >> tb >> tc;
        arr[ta][tb] = tc;
    }

    for2(i, n) {
        for2(j, n) {
            for2(a, n) {
                for2(b, n) {
                    int l1x = i;
                    int l1y = j - 1;
                    int l2x = i - 1;
                    int l2y = j;
                    int l3x = a;
                    int l3y = b - 1;
                    int l4x = a - 1;
                    int l4y = b;
                    int resa = arr[i][j];
                    int resb = arr[a][b];
                    if (a * 10 + b == i * 10 + j)
                        resa = 0;

                    if (l2x * 10 + l2y == l3x * 10 + l3y) {
                        // dp[i][j][a][b] =
                        //     max(max(dp[l1x][l1y][l3x][l3y],
                        //             dp[l1x][l1y][l4x][l4y]),
                        //         max(dp[l2x][l2y][l3x][l3y] - arr[l2x][l2y],
                        //             dp[l2x][l2y][l4x][l4y])) +
                        //     resa + resb;
                        // 不需要减去arr[l2x][l2y] 因为前面的
                        // 如果是同一个点，就让res和resb其中一个置为0，已经减去过了
                        dp[i][j][a][b] = max(max(dp[l1x][l1y][l3x][l3y],
                                                 dp[l1x][l1y][l4x][l4y]),
                                             max(dp[l2x][l2y][l3x][l3y],
                                                 dp[l2x][l2y][l4x][l4y])) +
                                         resa + resb;
                    } else if (l1x * 10 + l1y == l4x * 10 + l4y) {
                        // dp[i][j][a][b] =
                        //     max(max(dp[l1x][l1y][l3x][l3y],
                        //             dp[l1x][l1y][l4x][l4y] - arr[l1x][l1y]),
                        //         max(dp[l2x][l2y][l3x][l3y],
                        //             dp[l2x][l2y][l4x][l4y])) +
                        //     resa + resb;
                        dp[i][j][a][b] = max(max(dp[l1x][l1y][l3x][l3y],
                                                 dp[l1x][l1y][l4x][l4y]),
                                             max(dp[l2x][l2y][l3x][l3y],
                                                 dp[l2x][l2y][l4x][l4y])) +
                                         resa + resb;
                    } else {
                        dp[i][j][a][b] = max(max(dp[l1x][l1y][l3x][l3y],
                                                 dp[l1x][l1y][l4x][l4y]),
                                             max(dp[l2x][l2y][l3x][l3y],
                                                 dp[l2x][l2y][l4x][l4y])) +
                                         resa + resb;
                    }
                }
            }
        }
    }

    cout << dp[n][n][n][n];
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
