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
const int N = 5e4 + 10;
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

int dp[2][N];
int arr[N];

void solve() {
    int n, k;
    cin >> n >> k;

    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
    }

    sort(arr + 1, arr + n + 1);

    int l = 1;

    for2(r, n) {
        while (arr[r] - arr[l] > k) {
            l++;
        }

        int len = r - l + 1;

        dp[0][r] = max(dp[0][r - 1], len);
    }

    int r = n;

    for22(l, n) {
        while (arr[r] - arr[l] > k) {
            r--;
        }

        int len = r - l + 1;

        dp[1][l] = max(dp[1][l + 1], len);
    }

    int ans = 0;

    for (int i = 0; i <= n; i++) {
        ans = max(ans, dp[0][i] + dp[1][i + 1]);
    }

    cout << ans << endl;
}

signed main() {
    IOS;

    int t = 1;

    while (t--) {
        solve();
    }

    return 0;
}