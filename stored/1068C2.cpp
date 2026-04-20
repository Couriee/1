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
set<int> ans;
map<int, bool> mp;
set<int> st;

void solve()
{
    ans.clear();
    mp.clear();
    st.clear();
    int n, k;
    cin >> n >> k;

    for (int i = 1; i <= n; i++)
    {
        int val;
        cin >> val;
        st.insert(val);
    }

    for (int val : st)
    {
        if (mp[val])
            continue;

        bool ok = true;
        for (int j = val; j <= k; j += val)
        {
            if (!st.count(j))
            {
                ok = false;
                break;
            }
            mp[j] = true;
        }

        if (!ok)
        {
            cout << -1 << endl;
            return;
        }
        ans.insert(val);
    }

    cout << ans.size() << endl;
    for (int v : ans)
    {
        cout << v << " ";
    }
    cout << endl;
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