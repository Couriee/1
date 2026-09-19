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
void deb(int x) {
    cout << "_____________" << x << "_____________" << endl;
}
// ————————————————————————————————————————————————————————————————

set<int> se;
set<int> ve;

vector<int> tem;
vector<int> G[10];

void solve() {
    int k, m;
    cin >> k >> m;
    se.insert(1);
    ve.insert(1);

    while (ve.size() < 3 * k) {
        int te = *se.begin();
        se.insert(te * 2 + 1);
        se.insert(te * 4 + 5);

        ve.insert(te * 2 + 1);
        ve.insert(te * 4 + 5);
        // deb(se.size());
        se.erase(se.begin());
    }
    string x = "";

    int temp = 0;
    for (auto i : ve) {
        if (temp++ == k)
            break;
        x += to_string(i);
        // deb(i);
    }
    int last = 0;
    int res = m;

    for1(i, 10) {
        for1(j, x.size()) {
            if (x[j] == i + '0') {
                G[i].push_back(j);
            }
        }
    }

    int nn = 0;

    for33(i, 9, 0) {
        int p = 0;
        while (1) {
            if (p == G[i].size())
                break;

            if (G[i][p] >= last && G[i][p] <= res + last) {
                tem.push_back(G[i][p]);
                res -= G[i][p] - last;
                last = G[i][p] + 1;
                p++;
                nn++;
            } else if (G[i][p] <= res + last) {
                break;
            }
        }
    }

    // for (auto i : tem) {
    //     cout << i << ' ';
    // }
    cout << x << endl;

    int num = x.size() - m;

    int res_num = num - tem.size();
    for (auto i : tem)
        cout << x[i];

    for2(i, res_num) {
        cout << x[tem[tem.size() - 1] + i];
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
