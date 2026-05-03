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
const int N = 2e3 + 10;
using namespace std;
int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
    return a / gcd(a, b) * b;
}
void deb(int x) {
    cout << x << endl;
}
// ————————————————————————————————————————————————————————————————

int s[N];
int d[N];
int v[N];

int dr[2] = {-1, 1};

queue<int> q;

/*

  5 1 5
  3 3 1 2 5

  2 1 2
  1 1

 */

void solve() {
    int n, a, b, t, f = 0;

    cin >> n >> a >> b;
    for (int i = 1; i <= n; i++) {
        cin >> s[i];
    }
    q.push(a);
    while (q.size()) {
        t = q.front();
        q.pop();

        if (t == b) {
            f = 1;
            break;
        }

        if (s[t] == 0) {
            continue;
        }

        for (int i = 0; i <= 1; i++) {
            if (t + dr[i] * s[t] > 0 && t + dr[i] * s[t] <= n) {
                if (v[t + dr[i] * s[t]]) {
                    continue;
                }
                v[t + dr[i] * s[t]] = 1;

                q.push(t + dr[i] * s[t]);
                d[t + dr[i] * s[t]] = d[t] + 1;
            }
        }
    }

    if (!f)
        cout << -1;
    else
        cout << d[b];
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