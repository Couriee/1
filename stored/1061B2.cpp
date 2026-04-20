// 思路,20串机器处理，如果有/2的，时间复杂度就是logn 可以直接模拟，没有/2的，直接出结果，不需要模拟
#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x) & (-x))
#define all(a) a.begin(), a.end()
#define IOS std::ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define for1(i, n) for (int i = 0; i < n; i++)
#define for2(i, n) for (int i = 1; i <= n; i++)
#define for3(i, n, a) for (int i = a; i <= n; i++)
#define for4(i, n, a, b) for (int i = a; i <= n; i += b)
#define endl '\n'
using namespace std;

int n, k;
string x;

void solve()
{
    bool ff = 0;
    cin >> n >> k;
    cin >> x;
    while (k--)
    {
        int ans = 0;
        int t;
        cin >> t;
        int res = t;
        for (auto i : x)
        {
            if (i == 'B')
            {
                ff = 1;
            }
        }

        if (ff)
        {
            for1(i, x.size())
            {
                if (x[i] == 'A')
                {
                    res--;
                }
                else
                {
                    res /= 2;
                }
                ans++;

                if (res == 0)
                    break;

                if (i == x.size() - 1 && res > 0)
                {
                    i = -1;
                    // cout << "___";
                }
            }

            cout << ans;
        }
        else
        {
            cout << t;
        }

        cout << endl;
    }
}
signed main()
{
    IOS;
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}