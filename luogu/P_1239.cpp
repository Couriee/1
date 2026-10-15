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
const int mod = 80112002;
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
// 数位DP

void solve() {
    int n;
    cin >> n;

    vector<int> ans(10, 0);

    string s = to_string(n);
    int len = s.length();

    vector<int> p10(len + 1, 1);
    for2(i, len) {
        p10[i] = p10[i - 1] * 10;
    }

    for1(i, len) {
        int digit = s[i] - '0';
        int b = len - 1 - i;

        for1(p, i) {
            int pre = s[p] - '0';
            ans[pre] += digit * p10[b];
        }

        for1(j, digit) {
            ans[j] += p10[b];
        }

        if (b > 0) {
            int low = digit * b * p10[b - 1];
            for3(j, 9, 0) {
                ans[j] += low;
            }
        }
    }

    for1(i, len) {
        ans[s[i] - '0']++;
    }

    int zeros = 0;
    for1(i, len) {
        zeros = zeros * 10 + 1;
    }
    ans[0] -= zeros;

    for3(i, 9, 0) {
        cout << ans[i] << endl;
    }
}

signed main() {
    IOS;
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
        // test();
    }
    return 0;
}