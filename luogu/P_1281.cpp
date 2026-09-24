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
const int N = 5e6 + 10;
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
int a[555];
int n, k;
bool check(int x) {
    int sum = 0;
    int num = 1;
    for22(i, n) {
        sum += a[i];
        if (sum > x) {
            sum = a[i];
            num++;
        }
        if (num > k)
            return 0;
    }

    return 1;
}
vector<pair<int, int>> ve;
void solve() {
    int s = 0;
    cin >> n >> k;
    for2(i, n) {
        cin >> a[i];
        s += a[i];
    }
    int l = 1;
    int r = s;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (check(mid)) {
            r = mid - 1;

        } else {
            l = mid + 1;
        }
    }
    int res = l;
    // deb(res);
    int sum = 0;
    int last = n;

    for22(i, n) {
        sum += a[i];
        if (sum > res) {
            ve.push_back({i + 1, last});
            sum = a[i];
            last = i;
        }
        if (sum == res) {
            ve.push_back({i, last});
            sum = 0;
            last = i - 1;
        }
    }
    if (ve.size() < k)
        ve.push_back({1, last});
    sort(all(ve));
    for (auto i : ve) {
        cout << i.first << ' ' << i.second;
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
