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
const int N = 2e6 + 10;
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
struct node {
    int x;
    int y;
    int w;
};
vector<node> G[N];
int dp[N];
void solve() {
    int n, m, r;
    cin >> n >> m >> r;
    for2(i, m) {
        int ta, tb, tc;
        cin >> ta >> tb >> tc;
        // if (tb + r > n)
        //     G[tb].push_back({ta, n, tc});
        // else
        G[tb + r].push_back({ta, tb + r, tc});
    }
    memset(dp, 0, sizeof(dp));
    for3(i, n + r, 1) {
        dp[i] = dp[i - 1];
        if (G[i].size()) {
            for (auto it : G[i]) {
                // if (i - (it.y - it.x) > 0)
                // 这个判断是错的，是 >= 0
                // 注意这个dp[0]，是有实际意义的，就是什么都不做的初始状态
                dp[i] = max(dp[i - (it.y - it.x)] + it.w, dp[i]);
            }
        }
    }

    cout << dp[n + r];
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
