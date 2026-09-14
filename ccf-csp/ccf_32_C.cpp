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

//bool pre[N];
vector<bool> pre(N,0); 

void shai(){
	pre[0] = 1;
	pre[1] = 1;
	for(int i=2;i*i<N;i++){
		if(!pre[i]){
			for(int j=i*i;j<N;j+=i){
				pre[j] = 1;
			}	
		}
	}
	
}


void solve() {
	int n ,k ;
	cin >> n >> k;
	int ans = 1;
	for (int i = 2; i * i <= n; i++){
		if (n % i == 0) {
			int cnt = 0;
			while (n % i == 0) n /= i, cnt++;
			if (cnt >= k) while (cnt--) ans *= i;
		}
		
	}
	
	if (k == 1) ans *= n;
	cout << ans << endl;		
}

signed main() {
	IOS;
	int t = 1;
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
