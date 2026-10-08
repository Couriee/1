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
using i128 = __int128;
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
i128 dp[1111][1111];
// 二进制111位就行

// int work(int a, int b) {
//     string x = to_string(a);
//     string y = to_string(b);
//     int mm = max(x.size(), y.size());
//     string mk;
//     mk.resize(mm);
//     for1(i, mm) {
//         mk[i] = '0';
//     }

//     for3(i, mm, x.size() + 1) {
//         x = "0" + x;
//     }
//     for3(i, mm, y.size() + 1) {
//         y = "0" + y;
//     }
//     for3(i, mm - 1, 0) {
//         if (x[i] == y[i] && x[i] == '1') {
//             mk[i] = '1';
//         }
//     }
//     mk += "0";
//     // cout << mk << endl;

//     return stoll(mk);
// }

// 输出 __int128（支持正负、零）
void print_i128(i128 x) {
    if (x == 0) {
        cout << '0';
        return;
    }
    if (x < 0) {
        cout << '-';
        x = -x;
    }
    string s;
    while (x > 0) {
        s += char('0' + x % 10);
        x /= 10;
    }
    reverse(s.begin(), s.end());
    cout << s;
}

i128 read_i128() {
    i128 x = 0;
    int f = 1;
    char c = getchar();
    while (c < '0' || c > '9') {
        if (c == '-')
            f = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9') {
        x = x * 10 + (c - '0');
        c = getchar();
    }
    return x * f;
}
void test() {
    // cout << work(1011, 1111);
}
void solve() {
    int n;
    cin >> n;
    for2(i, n) {
        // cin >> arr[i];
        auto te = read_i128();

        dp[i][i] = te;
    }

    for3(len, n, 2) {
        for3(i, n, 1) {
            int j = i + len - 1;
            if (j > n)
                continue;

            for3(z, j - 1, i) {
                dp[i][j] = max(dp[i][j], max(dp[i][z], dp[z + 1][j]));
                if (dp[i][z] == dp[z + 1][j])
                    dp[i][j] = max(dp[i][j], dp[i][z] * 2);
            }
        }
    }

    print_i128(dp[1][n]);
}

signed main() {
    // IOS;
    int t = 1;
    // cin >> t;
    while (t--) {
        // test();
        solve();
    }
    return 0;
}
