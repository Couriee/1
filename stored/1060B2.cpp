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
vector<int> a(N);
void solve() {
    int n;
    int te, last = inf;
    int ans = 0;
    int mmax = -1;
    cin >> n;
    for2(i, n) {
        cin >> te;
        mmax = max(te, mmax);

        if (i & 1) {
            if (te >= last)
                ans += (te - last + 1), last--;
            else
                last = te;
        } else {
            if ((i != 1) && mmax <= last)
                ans++;
            last = mmax;
        }
        // cout << 1;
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