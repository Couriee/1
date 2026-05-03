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
int n;
vector<int> a;

bool check() {
    for (auto it = a.begin(); it < a.end() - 1; it++) {
        if (*it > *(it + 1))
            return false;
    }

    return true;
}

void dfs(int x, int last, int cn) {
    for2(i, x) {
        a.push_back(i);

        if (i == x && check() && a.size() > 1) {
            auto it = a.begin();
            cout << *it;
            it++;
            for (auto j = it; j < a.end(); j++) {
                cout << "+" << *j;
            }
            cout << endl;
        }

        if (last < i + 1)
            dfs(x - i, i, cn + 1);
        a.pop_back();
    }
}
void solve() {
    int n;
    cin >> n;
    dfs(n, 0, 0);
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