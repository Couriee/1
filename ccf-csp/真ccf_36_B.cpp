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
int n;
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

int a[N];
int b[N];
int ans[N];

int c[N];
int mx[N];
int summx[N];

void solve() {
	cin >> n;
	
	for2(i,n+1){
		cin >> a[i];
	}
	
	for2(i,n){
		cin >> b[i];
	}
	
	
	for2(i,n+1){
		c[i] = c[i-1]+a[i]-b[i-1];
		mx[i] = max(mx[i-1],c[i]);
	}
	
	for33(i,n+1,0){
		summx[i] = max(c[i],summx[i+1]);
		
	}
	
	for2(i,n){
		ans[i] = max(summx[i+1]+b[i],mx[i]);
		cout << max(ans[i],(int)0) << ' ';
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
