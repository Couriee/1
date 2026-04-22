// 1060C1  非常困难 统计一个数的质因子
#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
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
// ————————————————————————————————————————————————————————————————
vector<vector<int>> num(N);
map<int, int> mp;
int a[N];
int b[N];
int n;
void solve() {
    mp.clear();

    cin >> n;
    for2(i, n) {
        cin >> a[i];
        for (auto j : num[a[i]])
            mp[j]++;
    }
    for2(i, n) {
        cin >> b[i];
    }

    for (auto [i, j] : mp) {
        if (j > 1) {
            cout << 0 << endl;
            return;
        }
    }

    if (mp.empty())
        cout << 2 << endl;
    else if (mp[2] >= 2)
        cout << 0 << endl;
    else if (mp[2] == 1)
        cout << 1 << endl;
    else {
        for2(i, n) {
            for (auto j : num[a[i]])
                mp[j]--;
            for (auto j : (num[a[i] + 1])) {
                if (mp[j] > 0) {
                    cout << 1 << endl;
                    return;
                }
            }

            for (auto j : num[a[i]])
                mp[j]++;
        }

        cout << 2 << endl;
    }

    return;
}

void pre() {
    for3(i, N, 2) {
        if (!num[i].empty())
            continue;

        for (int j = i; j < N; j += i) {
            num[j].push_back(i);
        }
    }
}
signed main() {
    IOS;
    int t = 1;
    cin >> t;
    pre();
    while (t--) {
        solve();
    }
    return 0;
}