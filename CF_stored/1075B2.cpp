#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x) & (-x))
#define IOS std::ios::sync_with_stdio(false), cin.tie(0), cin.tie(0)
#define endl '\n'
const int N = 2e5 + 10;
using namespace std;
int a[N];
int b[N];
int c[N];
void solve() {
    int n, x;
    int mmax = -1;
    int ans = -1;
    cin >> n >> x;
    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i] >> c[i];
        x -= max((b[i] - 1) * a[i], (int)0);
    }
    if (x <= 0) {
        cout << 0 << endl;
        return;
    }

    for (int i = 0; i < n; i++) {
        if (b[i] * a[i] - c[i] > mmax) {
            mmax = b[i] * a[i] - c[i];
            ans = i;
        }
    }
    if (mmax > 0) {
        cout << (int)ceil((double)x / mmax) << endl;

    } else {
        cout << -1 << endl;
    }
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
