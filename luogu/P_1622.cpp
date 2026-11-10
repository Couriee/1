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
int arr[111];
int dp[1111][1111];
int ll[1111];
int rr[1111];

void test() {}
void solve() {
    int n, m;
    cin >> n >> m;
    for2(i, m) {
        cin >> arr[i];
    }
    ll[arr[1]] = 1;
    rr[arr[1]] = arr[2] - 1;
    ll[arr[m]] = arr[m - 1] + 1;
    rr[arr[m]] = n;
    for3(i, m - 1, 2) {
        ll[arr[i]] = arr[i - 1] + 1;
        rr[arr[i]] = arr[i + 1] - 1;
    }

    memset(dp, 0x3f, sizeof(dp));
    // for2(i, n) {
    //     dp[i][i] = 0;
    // }
    for3(len, m, 0) {
        for3(i, m, 1) {
            int j = len + i;
            if (j > m)
                break;
            if (len == 0) {
                dp[i][i] = rr[arr[i]] - ll[arr[i]];
            } else {
                for3(z, j, i) {
                    if (z == j) {
                        dp[i][j] = min(dp[i][j], rr[arr[j]] - ll[arr[i]] +
                                                     (dp[i][max(z - 1, i)]));
                    } else if (z == i) {
                        dp[i][j] = min(dp[i][j], rr[arr[j]] - ll[arr[i]] +
                                                     (dp[min(j, z + 1)][j]));
                    } else {
                        dp[i][j] = min(dp[i][j], rr[arr[j]] - ll[arr[i]] +
                                                     (dp[i][max(z - 1, i)] +
                                                      dp[min(j, z + 1)][j]));
                    }

                    // dp[i][j] = min(dp[i][j], rr[arr[j]] -
                    // ll[arr[i]]+(dp[i][max(z
                    // - 1, i)] + dp[min(j, z + 1)][j]));
                }
            }
        }
    }

    cout << dp[1][m];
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
