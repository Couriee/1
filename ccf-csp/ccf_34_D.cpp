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
const int N = 2e5 + 10;
using namespace std;
int gcd(int a, int b) {
	return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
	return a / gcd(a, b) * b;
}
void deb(int x) {
	cout <<"__________"<< x <<"__________"<< endl;
}
// ————————————————————————————————————————————————————————————————
int a[N];
int b[N];

int dp[1111][44444];

vector<int> G[N];

int sum[1111][4444];

void solve() {
	int n,m,k;
	cin >> n >> m >> k;
	for1(i,n){
		cin >> a[i] >> b[i] ;		
	}
	for1(i,m){
		int ta,tb;
		cin >> ta >>tb;
		G[tb].push_back(ta);
	}
	for1(i,n){
		sort(all(G[i]),greater<int>());
	}
	
	for1(i,n){
		for1(j,G[i].size()){
			if(j)
				sum[i][j] = G[i][j] + sum[i][j-1];
			else
				sum[i][j] = G[i][j];	
		}
	}
	
//	for1(i,n){
//		for1(j,G[i].size()){
//			cout << sum[i][j] ;
//		}
//		cout << endl;
//	}
	
	
	for1(i,n){
		for1(j,4e4+10){
			
			for(int z=0;z<G[i].size();z++){
				int res = ((z>0)?1:0)*a[i] + b[i] * z;
				if(j-res >= 0)
				dp[i][j] = max(dp[i][j],dp[i][j-res]+sum[i][z]);
				
			}
		}
	}
	
	for1(i,4e4+10){
		if(dp[][])
	}
	
	cout << dp[];
	
	
	
	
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
