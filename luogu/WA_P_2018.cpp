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
const int mod = 80112002;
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
// the question is not solved yet

// int arr[1111];
vector<int> G[1111];
int d[1111];

vector<int> tem;
int dfs(int x, int f) {
    if (d[x] != inf)
        return d[x];

    if (G[x].size() == 1 && f == G[x][0]) {
        d[x] = 1;
        return d[x];
    }

    tem.clear();
    for (auto i : G[x]) {
        if (i == f)
            continue;
        tem.push_back(dfs(i, x));
    }
    sort(all(tem), greater<int>());
    int res = 0;
    d[x] = 1;
    d[x] += tem[0];
    res = tem[0] - 1;
    for3(i, tem.size(), 2) {
        if (tem[i] == tem[i - 1])
            d[x]++, res++;
        if (res > 0) {
            res--;
        } else {
            d[x]++;
            res++;
        }
    }

    // int mx = tem[0];
    // if (mx - 1 >= G[x].size() - 1) {
    //     d[x] += mx;
    // } else {
    //     d[x] += G[x].size();
    // }

    return d[x];
}

void test() {}
void solve() {
    int n;
    cin >> n;
    memset(d, 0x3f, sizeof(d));
    for3(i, n, 2) {
        int te;
        cin >> te;
        G[te].push_back(i);
        G[i].push_back(te);
    }
    for2(i, n) {
        memset(d, 0x3f, sizeof(d));
        cout << dfs(i, 0) << endl;
    }
    // cout << dfs(1, 0) << endl;

    // deb(1);
}
signed main() {
    IOS;
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
        // test();
    }
    return 0;
}
