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
multiset<int> se;
void solve() {
    int n;
    cin >> n;
    int num = n / 7;
    int res = n % 7;
    se.clear();
    if (res == 1) {
        if (n == 1) {
            cout << -1 << endl;
            return;
        } else {
            cout << 10;
            num--;
        }
    }
    if (res == 2) {
        se.insert(1);
    }
    if (res == 3) {
        if (n == 3) {
            cout << 7 << endl;
            return;
        }
        if (n == 10) {
            cout << 22 << endl;
            return;
        } else {
            cout << 200;
            num--;
            num--;
        }
    }
    if (res == 4) {
        if (n == 4) {
            cout << 4 << endl;
            return;
        } else {
            cout << 20;
            num--;
        }
    }
    if (res == 5) {
        se.insert(2);
    }
    if (res == 6) {
        se.insert(6);
    }

    for2(i, num) {
        se.insert(8);
    }

    for (auto i : se) {
        cout << i;
    }

    cout << endl;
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
