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
const int N = 1e4 + 10;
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

// int re[N][N];   此处不能使用二维数组 太大 只能使用map节省内存
map<pair<int, int>, int> re;
// int vis[N][N];
map<pair<int, int>, int> vis;

int nn, k;

int dfs(int x, int y, bool res) {
    // 使用 find 检查是否存在，避免 [] 自动插入
    auto it = re.find({x, y});
    if (it != re.end()) {
        return it->second;
    }

    int te = (x + y) % k;

    if (res) {
        if (y == te)
            return re[{x, y}] = 0;  // 顺便存入 map
    } else {
        if (x == te)
            return re[{x, y}] = 0;
    }

    if (!te) {
        if (!res)
            return re[{x, y}] = 1;
        else
            return re[{x, y}] = 2;
    }

    vis[{x, y}]++;
    if (vis[{x, y}] > 1)
        return re[{x, y}] = 0;

    if (res)
        re[{x, y}] = dfs(x, te, res ^ 1);
    else
        re[{x, y}] = dfs(te, y, res ^ 1);

    return re[{x, y}];
    // 此处忘记了
}

void solve() {
    cin >> nn >> k;
    re.clear();  // 多组数据或多查询时，记得清空 map 和 vis！
    vis.clear();

    while (nn--) {
        re.clear();  // 多组数据或多查询时，记得清空 map 和 vis！
        vis.clear();
        int x, y;
        cin >> x >> y;

        auto it = re.find({x, y});
        if (it != re.end()) {
            int ans = it->second;
            cout << (ans > 0 ? to_string(ans) : "error");
        } else {
            int te = dfs(x, y, 0);
            cout << (te > 0 ? to_string(te) : "error");
        }
        cout << endl;
    }
}

signed main() {
    IOS;
    int t = 1;
    //    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
