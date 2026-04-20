// 倒推以及4*ans的推出 然后就是uui阿萨 判断 使用全坠河
#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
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
const int N = 2e5 + 10;
using namespace std;
int a[N];
int b[N];

void solve() {
    memset(a, 0, sizeof(a));
    memset(b, 0, sizeof(b));
    int n, k, ans = 0;
    cin >> n >> k;
    for1(i, n) {
        int te;
        cin >> te;
        a[te]++;
    }
    for2(i, n) {
        b[i] = a[i] + b[i - 1];
    }

    for22(i, n) {
        int res = 0;
        if (4 * i < n)
            res += b[4 * i];
        else
            res += n;

        if (4 * i <= n)
            res -= a[4 * i];
        if (3 * i <= n)
            res -= a[3 * i];
        if (2 * i <= n)
            res -= a[2 * i];
        if (1 * i <= n)
            res -= a[1 * i];

        if (res <= k) {
            ans = i;
            break;
        }
    }
    cout << ans << endl;
}
signed main() {
    IOS;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}