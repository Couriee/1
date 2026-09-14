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
void deb(int x) {
	cout << x << endl;
}
// ————————————————————————————————————————————————————————————————

vector<int> ve;
void solve() {
	int l,n;
	cin >> l >> n;
	for(int i=1;i<=n;i++){
		int te;
		cin >> te;
		ve.push_back(te);
	}
	sort(all(ve));
	int mn = -1,mx = 0;
	
	if (n ==0 ){
		cout << "0 0";
		return ;
	}
	
	mx = max(l-ve[0]+1,ve[n-1]);
	for(int i=1;i<=n;i++){
		mn = max(mn,min(ve[i-1],l-ve[i-1]+1));
	}
	
	cout << mn << ' ' << mx;
	
	//for (auto i:ve) cout << i << endl;
	
	
	
}

signed main() {
	IOS;
	int t = 1;
	//    cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
