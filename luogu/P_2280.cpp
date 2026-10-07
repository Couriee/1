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
const int N = 5e3 + 10;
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
int arr[N][N];
int brr[N][N];

void solve() {
    int n, m;
    int a = 0, b = 0;
    cin >> n >> m;
    memset(arr, 0, sizeof(arr));
    memset(arr, 0, sizeof(brr));

    for2(i, n) {
        int ta, tb, tc;
        cin >> ta >> tb >> tc;
        arr[ta + 1][tb + 1] += tc;

        a = max(a, ta + 1);
        b = max(b, tb + 1);
    }

    for2(i, a) {
        for2(j, b) {
            brr[i][j] =
                arr[i][j] + brr[i][j - 1] + brr[i - 1][j] - brr[i - 1][j - 1];
        }
    }
    int mx = -1;
    for2(i, a) {
        for2(j, b) {
            int ans = -1;
            int lena = min(a - i + 1, m);
            int lenb = min(b - j + 1, m);

            ans = brr[i + lena - 1][j + lenb - 1] - brr[i - 1][j + lenb - 1] -
                  brr[i + lena - 1][j - 1] + brr[i - 1][j - 1];
            mx = max(ans, mx);
        }
    }

    cout << mx << endl;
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
