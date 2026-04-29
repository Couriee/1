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
const int M = 2e9 + 10;
using namespace std;
int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
    return a / gcd(a, b) * b;
}
// ————————————————————————————————————————————————————————————————

int a;
int arr[N];
int n;
int sum;
bool check(int x) {
    if (x * (n - 1) < sum)
        return false;
    else
        return true;
}
int bin(int l, int r) {
    int mid;
    while (l <= r) {
        mid = (l + r) / 2;
        if (check(mid)) {
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }

    return l;
}

void solve() {
    sum = 0;
    int mmax = -1;
    cin >> n;
    for2(i, n) {
        cin >> arr[i];
        sum += arr[i];
        mmax = max(arr[i], mmax);
    }
    cout << bin(mmax, M) * (n - 1) - sum << endl;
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