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
const int N = 12000;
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

const int off = 6000;

int arr[35];
int brr[35];
int dp[35][12005];

void solve() {
    int n, v;
    cin >> n >> v;
    for2(i, n) {
        int ta, tb;
        cin >> ta >> tb;
        arr[i] = ta + tb;
        brr[i] = ta - tb;
    }

    memset(dp, 0xcf, sizeof(dp));

    dp[0][off] = 0;

    for2(i, n) {
        for3(j, N, 0) {
            dp[i][j] = dp[i - 1][j];

            int prev_j = j - brr[i];

            if (prev_j >= 0 && prev_j <= N && dp[i - 1][prev_j] != ninf) {
                dp[i][j] = max(dp[i][j], dp[i - 1][prev_j] + arr[i]);
            }
        }
    }

    int ans = inf;
    for3(j, N, 0) {
        if (dp[n][j] >= v) {
            ans = min(ans, abs(j - off));
        }
    }

    if (ans == inf) {
        cout << -1 << endl;
    } else {
        cout << ans << endl;
    }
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