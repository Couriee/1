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
void deb(int x) {
    cout << x << endl;
}
// ————————————————————————————————————————————————————————————————
int vis[33][33][33];
int w[33][33][33];

int fun1(int a, int b, int c) {
    if (a <= 0 || b <= 0 || c <= 0)
        return 1;
    if (a > 20 || b > 20 || c > 20)
        return fun1(20, 20, 20);
    if (vis[a][b][c])
        return w[a][b][c];
    if (a < b && b < c)
        w[a][b][c] =
            fun1(a, b, c - 1) + fun1(a, b - 1, c - 1) - fun1(a, b - 1, c);
    else
        w[a][b][c] = fun1(a - 1, b, c) + fun1(a - 1, b - 1, c) +
                     fun1(a - 1, b, c - 1) - fun1(a - 1, b - 1, c - 1);
    vis[a][b][c] = true;
    return w[a][b][c];
}

int solve() {
    int a, b, c;
    cin >> a >> b >> c;
    if (a == -1 && b == -1 && c == -1) {
        return 0;
    } else {
        int te = fun1(a, b, c);
        cout << "w(" << a << ", " << b << ", " << c << ") = " << te << endl;
    }
    return 1;
}

signed main() {
    IOS;
    int t = 1;
    // cin >> t;
    while (t) {
        t = solve();
    }
    return 0;
}