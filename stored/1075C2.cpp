#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x) & (-x))
#define IOS std::ios::sync_with_stdio(false), cin.tie(0), cin.tie(0)
#define for1(i, n) for (int i = 0; i < n; i++)
#define for2(i, n) for (int i = 1; i <= n; i++)
#define for3(i, n, a) for (int i = a; i <= n; i++)
#define for4(i, n, a, b) for (int i = a; i <= n; i += b)
#define endl '\n'
const int N = 2e5 + 10;
using namespace std;
int p[N];
int n;

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    for2(i, n - 1) {
        p[i] = i + 1;
    }
    p[n] = 1;

    if (n % 2 == 1) {
        swap(p[1], p[2]);
    }

    for2(i, n) {
        cout << p[i] << " ";
    }
    cout << endl;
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
