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
const int N = 1e5 + 10;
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

vector<int> G[N];
int d[N];

int dfs(int x) {
    if (d[x] != 0) {
        return d[x];
    }

    int te = 0;
    if (!G[x].size())
        return d[x];

    for (auto i : G[x]) {
        te = max(te, dfs(i));
    }
    return d[x] = te + 1;
}
void solve() {
    int n, m;
    cin >> n >> m;
    // memset(d, 0xcf, sizeof(d));
    for1(i, m) {
        int tx, ty;
        cin >> tx >> ty;
        G[tx].push_back(ty);
    }
    int te = 0;
    for2(i, n) {
        te = max(dfs(i), te);
    }
    cout << te;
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
