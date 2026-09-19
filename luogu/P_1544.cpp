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
const int N = 2e3 + 10;
const int model = 1e5 + 3;
using namespace std;
int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
    return a / gcd(a, b) * b;
}
// ————————————————————————————————————————————————————————————————
int C[N][N];
int jc[N];
int n, m, nn, mm;
int a, b, c, d, k;

int ans = 0;

void solve() {
    cin >> a >> b >> c >> d >> k;

    for1(i, N) {
        C[i][0] = C[i][i] = 1;
    }
    for1(i, N) {
        for2(j, N) {
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % model;
        }
    }
    jc[0] = 1;
    for2(i, k) {
        jc[i] = jc[i - 1] * i % model;
    }
    for1(i, k + 1) {
        ans = (ans + C[a][i] % model * C[b + d - (k - i)][i] % model * jc[i] %
                         model * C[c][k - i] % model * C[d][k - i] % model *
                         jc[k - i] % model) %
              model;
    }

    cout << ans;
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
