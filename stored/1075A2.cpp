#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x) & (-x))
#define IOS std::ios::sync_with_stdio(false), cin.tie(0), cin.tie(0)
#define endl '\n'
const int N = 2e5 + 10;
using namespace std;
vector<int> vt(N), flag(N);

void solve() {
    int n, x, y;
    cin >> n >> x >> y;
    int mn = min(x, y);
    int mx = max(x, y);
    int z = 0, p = 0;
    for (int i = 1; i <= n; i++) {
        cin >> vt[i];
        if (vt[i] <= mn) {
            z++;
            p++;
        } else if (vt[i] <= mx) {
            p++;
        }
    }
    cout << min(z, p / 2) << endl;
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
