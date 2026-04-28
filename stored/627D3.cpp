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
const int N = 2e5 + 10;
using namespace std;
int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
    return a / gcd(a, b) * b;
}
int flag1 = 0, flag2 = 0;
// ————————————————————————————————————————————————————————————————
int n;
int a[N], b[N];
vector<int> c, d;
void solve() {
    cin >> n;
    for2(i, n) {
        cin >> a[i];
    }
    for2(i, n) {
        cin >> b[i];
        a[i] -= b[i];
    }
    for2(i, n) {
        if (a[i] > 0)
            c.push_back(a[i]);
        else
            d.push_back(a[i]);
    }
    sort(c.begin(), c.end());
    sort(d.rbegin(), d.rend());
    int j = 0;
    int ans = 0;
    for1(i, c.size()) {
        while (j < d.size() && c[i] + d[j] > 0)
            j++;
        ans += j;
    }
    ans += ((long long)c.size() * (c.size() - 1)) / 2;
    cout << ans << endl;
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