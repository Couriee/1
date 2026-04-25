
// 1027D3  D - Come a Little Closer hard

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
// ————————————————————————————————————————————————————————————————

void solve() {
    multiset<int> ax;
    multiset<int> ay;
    multiset<int, greater<int>> bx;  // 上升的set
    multiset<int, greater<int>> by;  // 上升的set

    vector<pair<int, int>> arr;
    int n;
    cin >> n;
    for1(i, n) {
        int ta, te;
        cin >> ta >> te;
        arr.push_back({ta, te});
        ax.insert(ta);
        bx.insert(ta);
        ay.insert(te);
        by.insert(te);
    }
    if (n == 1)
        cout << 1;
    else if (n == 2)
        cout << 2;
    else if (n == 3) {
        auto aa = (int)(llabs(arr[0].first - arr[1].first) + (long long)1) *
                  (int)(llabs(arr[0].second - arr[1].second) + (long long)1);
        auto bb = (int)(llabs(arr[0].first - arr[2].first) + (long long)1) *
                  (int)(llabs(arr[0].second - arr[2].second) + (long long)1);
        auto cc = (int)(llabs(arr[2].first - arr[1].first) + (long long)1) *
                  (int)(llabs(arr[2].second - arr[1].second) + (long long)1);
        auto te = min(aa, min(bb, cc));
        if (te == 2) {
            cout << 3;
        } else {
            cout << te;
        }

    } else {
        if (n == 4) {
        }

        long long ans = inf;
        for (auto [x, y] : arr) {
            ax.erase(ax.find(x));
            bx.erase(bx.find(x));
            ay.erase(ay.find(y));
            by.erase(by.find(y));

            auto tem = (llabs(*ax.begin() - *bx.begin()) + (long long)1) *
                       (llabs(*ay.begin() - *by.begin()) + (long long)1);

            ans = min(tem, ans);
            ax.insert(x);
            bx.insert(x);
            ay.insert(y);
            by.insert(y);
        }
        if (ans < n) {
            cout << n;
        } else {
            cout << ans;
        }
    }

    cout << endl;
}

signed main() {
    IOS;
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}