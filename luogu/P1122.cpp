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

vector<int> arr;
vector<int> dp;
vector<pair<int,int>> G[N];
int ans = -inf;

void dfs(int x,int f){
	int ta;
	for (auto ta:G[x]){
		if (f != ta.second) dfs(ta.second,ta.first);
		if (f == ta.second) continue;
		dp[x] += max((long long)0,dp[ta.second]);
	}
	
	
}

void solve() {
	int n;
	cin >> n;
	arr.push_back(0);
	dp.push_back(0);
	for2(i,n){
		int te;
		cin >> te;
		arr.push_back(te);
		dp.push_back(te);
	}
	for2(i,n-1){
		int ta,tb;
		cin >> ta >> tb;
		G[ta].push_back({ta,tb});
		G[tb].push_back({tb,ta});
		
	}
	dfs(1,-1);
	
	
	for2(i,n) ans = max(ans,dp[i]);
	
	
	cout << ans;	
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





