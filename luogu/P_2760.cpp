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

const int N = 1e5 + 10;

using namespace std;

int arr[111][111];
int dp[N][111];

vector<int> tar;
vector<int> v;

void solve() {
    int n, m, t, a;
    cin >> n >> m >> t >> a;

    t = min(t, a - 1);

    for2(i, n) {
        for2(j, m) {
            cin >> arr[i][j];
        }
    }

    tar.push_back(-1);
    v.push_back(-1);

    for2(i, n) {
        for2(j, m) {
            int te;
            cin >> te;

            int sum = 2 * (i + j);

            if (te) {
                int bi = 1;

                while (te >= bi) {
                    tar.push_back(bi * arr[i][j]);
                    v.push_back(bi * sum);

                    te -= bi;
                    bi *= 2;
                }

                if (te) {
                    tar.push_back(te * arr[i][j]);
                    v.push_back(te * sum);
                }
            }
        }
    }

    for2(i, tar.size() - 1) {
        for3(j, t, 0) {
            if (j >= v[i]) {
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - v[i]] + tar[i]);
            } else {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }

    cout << dp[tar.size() - 1][t];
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