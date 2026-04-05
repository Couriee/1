1078A2#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 2e5+10;
using namespace std;

vector<int> b(26), c(26);

void solve() {
    int n, k;
    cin >> n >> k;
    
    vector<string> a(k + 1);
    for (int i = 1; i <= k; i++) {
        cin >> a[i];
        a[i] = "1" + a[i];
    }
    
    vector<int> v;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            v.push_back(i);
            if (i != n / i) v.push_back(n / i);
        }
    }
    sort(v.begin(), v.end());
    
    
    for (int x : v) {
        bool ok = true;
        string t;
        
        for (int i = 1; i <= x; i++) {
            fill(b.begin(), b.end(), 1);
            
            for (int j = i; j <= n; j += x) {
                fill(c.begin(), c.end(), 0);
                
                for (int h = 1; h <= k; h++) {
                    c[a[h][j] - 'a'] = 1;
                }
                
                for (int h = 0; h < 26; h++) {
                    b[h] = c[h] & b[h];
                }
            }
            
            bool has = false;
            for (int h = 0; h < 26; h++) {
                if (b[h]) {
                    t.push_back('a' + h);
                    has = true;
                    break;
                }
            }
            
            if (!has) {
                ok = false;
                break;
            }
        }
        
        if (ok) {
            string ans;
            while ((int)ans.size() < n) {
                ans += t;
            }
            cout << ans << endl;
            return;
        }
    }
}

signed main(){
	IOS;
	int nn = 1;
	cin >> nn;
	while(nn--){
		solve();	
	}
	
	return 0;
}
