#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x) & (-x))
#define IOS std::ios::sync_with_stdio(false), cin.tie(0), cin.tie(0)
#define endl '\n'
const int N = 1e6 + 10;
using namespace std;

void solve() {
    int n, d;
    cin >> n >> d;
    cout << n - (n / d) << endl;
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
