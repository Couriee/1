#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define ninf 0xcfcfcfcfcfcfcfcf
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
const int N = 2e5 + 10;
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
int arr[222];
int pre[222];
int dp_max[222][222];
int dp_min[222][222];
int n;

void solve() {
    cin >> n;

    for2(i, n) {
        cin >> arr[i];
        arr[i + n] = arr[i];
    }

    for2(i, 2 * n) {
        pre[i] = pre[i - 1] + arr[i];
    }

    memset(dp_max, 0xcf, sizeof(dp_max));
    memset(dp_min, 0x3f, sizeof(dp_min));

    for2(i, 2 * n) {
        dp_max[i][i] = 0;
        dp_min[i][i] = 0;
    }

    for3(len, n, 2) {
        for3(i, 2 * n - len, 1) {
            int j = i + len - 1;

            int cost = pre[j] - pre[i - 1];

            for (int k = i; k < j; k++) {
                dp_max[i][j] =
                    max(dp_max[i][j], dp_max[i][k] + dp_max[k + 1][j] + cost);
                dp_min[i][j] =
                    min(dp_min[i][j], dp_min[i][k] + dp_min[k + 1][j] + cost);
            }
        }
    }

    int ans_max = ninf;
    int ans_min = inf;
    for (int i = 1; i <= n; i++) {
        ans_max = max(ans_max, dp_max[i][i + n - 1]);
        ans_min = min(ans_min, dp_min[i][i + n - 1]);
    }

    cout << ans_min << endl;
    cout << ans_max << endl;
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
