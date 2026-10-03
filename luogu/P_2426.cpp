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
int brr[111][111];
int dp[111][111];
int n;

int cal(int x, int y) {
    return x == y ? arr[x] : abs(arr[x] - arr[y]) * (y - x + 1);
}

void solve() {
    cin >> n;
    for2(i, n) {
        cin >> arr[i];
    }
    // for2(i, n) {
    //     for3(j, n, i) {
    //         dp[i][j] = cal(i, j);
    //         for3(z, j - 1, i) {
    //             // dp[i][j] = max(dp[i][z] + dp[z + 1][j], dp[i][j]);
    //             dp[i][j] = max(cal(i, z) + cal(z + 1, j), dp[i][j]);
    //         }
    //     }
    // }

    for3(j, n, 0) {
        for2(i, n - j) {
            dp[i][i + j] = cal(i, i + j);
            for3(z, i + j - 1, i) {
                // dp[i][j] = max(dp[i][z] + dp[z + 1][j], dp[i][j]);
                // dp[i][i + j] = max(cal(i, z) + cal(z + 1, i + j), dp[i][i +
                // j]);
                dp[i][i + j] = max(dp[i][z] + dp[z + 1][i + j], dp[i][i + j]);
            }
        }
    }

    cout << dp[1][n];
    // for2(i, n) for3(j, n, i) cout << dp[i][j] << endl;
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
