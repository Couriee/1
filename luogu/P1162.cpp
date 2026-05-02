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
int arr[40][40];
int num[40][40];
int vis[2000];

int n;
int cnt = 0;
int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};

void dfs(int x, int y, int id) {
    if (num[x][y] != 0)
        return;

    num[x][y] = id;

    if (x == 1 || x == n || y == 1 || y == n)
        vis[id] = 1;

    for1(i, 4) {
        int tx = x + dx[i];
        int ty = y + dy[i];
        if (tx < 1 || tx > n || ty < 1 || ty > n)
            continue;
        if (arr[x][y] != arr[tx][ty])
            continue;
        dfs(tx, ty, id);
    }
}

void solve() {
    cin >> n;
    for2(i, n) {
        for2(j, n) {
            cin >> arr[i][j];
        }
    }
    // deb(32);

    for2(i, n) {
        for2(j, n) {
            if (num[i][j] == 0)
                dfs(i, j, ++cnt);
        }
    }
    // for2(i, n) {
    //     for2(j, n) {
    //         cout << num[i][j] << ' ';
    //     }
    //     cout << endl;
    // }

    for2(i, n) {
        for2(j, n) {
            if (!arr[i][j] && !vis[num[i][j]])
                cout << 2 << ' ';
            else
                cout << arr[i][j] << ' ';
        }
        cout << endl;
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