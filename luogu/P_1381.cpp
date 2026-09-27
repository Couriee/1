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
#define pb push_back
const int N = 1e5 + 10;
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
unordered_map<string, int> mp;
unordered_map<string, int> mp2;
unordered_map<string, int> mp3;
string arr[N];
int ans = 0;
int n, m;
bool che(int x) {
    mp2.clear();
    for2(i, x) {
        /////////////////////////////map和umap作为哈希使用时的隐性修改///////////////////////////////////////////////////
        auto it = mp.find(arr[i]);
        if (it != mp.end())
            mp2[arr[i]]++;
    }
    int a = 1;
    int b = x;
    if (mp2.size() == ans)
        return 1;
    for3(i, m, b + 1) {
        auto it = mp2.find(arr[i - x]);
        if (it != mp2.end()) {
            if (mp2[arr[i - x]] == 1) {
                mp2.erase(it);
            } else {
                mp2[arr[i - x]]--;
            }
        }
        auto itt = mp.find(arr[i]);
        if (itt != mp.end()) {
            mp2[arr[i]]++;
        }
        if (mp2.size() == ans) {
            return 1;
        }
    }
    return 0;
}

void solve() {
    cin >> n;
    for2(i, n) {
        string te;
        cin >> te;
        mp[te] = 1;
    }

    cin >> m;

    for2(i, m) {
        cin >> arr[i];
        auto it = mp.find(arr[i]);
        if (it != mp.end()) {
            mp3[arr[i]] = 1;
        }
    }
    ans = mp3.size();
    int l = ans;
    int r = m;
    int len = 0;

    while (l <= r) {
        int mid = (l + r) / 2;
        if (che(mid)) {
            r = mid - 1;
            len = mid;
        } else {
            l = mid + 1;
        }
    }
    // deb(ans);
    cout << ans << endl;
    cout << len;
}
void test() {
    unordered_map<string, int> mp3;
    if (mp3.find("11") == mp3.end())
        ;
    cout << mp3.size() << endl;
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
