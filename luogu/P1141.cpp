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

string arr[1111];
int num[1111][1111];
// int sum[1111];       错误的，因为对于n*n的图 连通块最多的话是n*n
int sum[1111 * 1111];
int n, m, cnt;
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

void dfs(int x, int y, int id) {
    if (x < 1 || x > n || y < 1 || y > n)
        return;
    if (num[x][y] != 0)
        return;

    num[x][y] = id;
    sum[id]++;

    for (int i = 0; i < 4; i++) {
        int tx = x + dx[i];
        int ty = y + dy[i];
        if (tx < 1 || tx > n || ty < 1 || ty > n)
            continue;
        if (arr[tx][ty] != arr[x][y]) {
            dfs(tx, ty, id);
        }
    }
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
        arr[i] = " " + arr[i];
    }

    memset(num, 0, sizeof(num));
    memset(sum, 0, sizeof(sum));
    cnt = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (num[i][j] ==
                0) {  // 然后就是节省时间，调用一次函数就会浪费一次时间和栈，能在函数前判断，就尽量
                cnt++;  // 而不是函数内判断return，这样浪费时间和空间
                dfs(i, j, cnt);
            }
        }
    }

    // 处理查询
    for (int i = 1; i <= m; i++) {
        int ta, te;
        cin >> ta >> te;
        cout << sum[num[ta][te]] << "\n";
    }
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