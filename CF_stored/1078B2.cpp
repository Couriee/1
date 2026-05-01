#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x) & (-x))
#define IOS std::ios::sync_with_stdio(false), cin.tie(0), cin.tie(0)
#define endl '\n'
const int N = 2e5 + 10;
using namespace std;

vector<int> a(N);
vector<int> b(N);

void solve() {
    int n, x, y;
    int sum = 0;
    int ans = -1;
    cin >> n >> x >> y;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = a[i] / x;
        sum += b[i];
    }
    for (int i = 0; i < n; i++) {
        ans = max(ans, (sum - b[i]) * y + a[i]);
    }

    cout << ans << endl;
}

signed main() {
    IOS;
    int nn = 1;
    cin >> nn;
    while (nn--) {
        solve();
    }

    return 0;
}
