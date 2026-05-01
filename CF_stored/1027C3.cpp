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
int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
    return a / gcd(a, b) * b;
}
// ————————————————————————————————————————————————————————————————
void solve() {
    int n, last, len = 0;
    int ans = 0;
    cin >> n;
    set<int> se;
    for1(i, n) {
        int te;
        cin >> te;
        if (!i)
            last = te - 1;
        se.insert(te);
    }
    se.insert(inf);

    for (auto i : se) {
        if ((i - last) > 1) {
            ans += max((int)1, (int)(ceil((double)len / 2.0)));
            len = 1;
        } else {
            len++;
        }
        last = i;
    }

    cout << ans << endl;
}

signed main() {
    IOS;
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}