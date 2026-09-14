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
vector<int> an;
vector<int> am;
map<int,int> mp;

int f(int x,int k){
	return ((x*x+k*k)%8)^k;
}


int g(int x,int k){
	int a = x>>6;
	int b = (x>>3)%8;
	int c = x%8;
//	deb(a);
//	deb(b);
//	deb(c);
//	
	int ta = b;
	int tb = c^f(b,k);
	int tc = a^f(c,k);
	
//	cout << a << ' ' << b << ' '<< c << ' ' << endl;/	cout << ta << ' ' << tb << ' '<< tc << ' ' << endl;
//	
	
	int te = (ta<<6)+(tb<<3)+tc;
	return te;
	
	
}

void solve() {
	int n,m;
	cin >> n >> m;
	for1(i,m){
		int te;
		cin >> te;
		am.push_back(te);
	}
	for1(i,n){
		int te;
		cin >> te;
		an.push_back(te);
	}

	for1(i,512){
		int ans =i ;
		for1(j,m){
			ans = g(ans,am[j]);
		}
		mp[ans] = i ;
	}
	
	for (auto i:an){
		cout << mp[i] << ' ';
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
