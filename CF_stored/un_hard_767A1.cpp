#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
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
const int N = 2e5 + 10;
using namespace std;
int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
    return a / gcd(a, b) * b;
}
// ————————————————————————————————————————————————————————————————
int n;

void solve() {
    int n;
    cin >> n;

    vector<int> a(N), cnt(N), ans;
    vector<bool> mp;

    for1(i, n) {
        cin >> a[i];
        cnt[i]++;
    }

    for1(i, n) {
        int mex = 0;
        while (cnt[mex])
            mex++;
    }

    for1(i, n) {
        int mex = 0;
        while (cnt[mex])
            mex++;

        int res = 0;
        mp.clear();
        while (i < n) {
            if (a[i] < mex && !mp[a[i]]) {
                mp[a[i]] = true;
                res++;
            }

            cnt[a[i]]--;
            i++;
            if (res == mex)
                break;
        }
        ans.push_back(mex);
    }

    cout << ans.size() << endl;
    for (int i = 0; i < ans.size(); i++)
        cout << ans[i] << " \n"[i == (int)ans.size() - 1];
}

signed main() {
    IOS;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}