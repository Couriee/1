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
	cout <<"__________"<< x <<"__________"<< endl;
}
// ————————————————————————————————————————————————————————————————

int a[1111];
int b[1111];
int res[1111];
int mn[1111];

int sum[1111];

int f[1111];

int dp[1111];
int dp2[1111];

void solve() {
	int n;
	cin >> n;
	for1(i,n+1){
		cin >> a[i];
	}
	for2(i,n){
		cin >> b[i];
	}
	mn[0] = -1*a[0];
	sum[0] = -a[0];
	for2(i,n){
		res[i] = -a[i] + b[i];
		mn[i] = min(mn[i-1],mn[i]);
		sum[i]=res[i]+sum[i-1];
	}	
	for2(i,n){
//		cout << sum[i] << endl;
		cout << min(mn[i],sum[i]) << endl;
	}
	
	
	
	
	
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
