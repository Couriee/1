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
vector<int> va;

bool vis[N];
bool vis2[N];

int last[N];
int last2[N];

vector<pair<int,int>> sla;

void solve() {
	int n,q;
	cin >> n >> q;
	for2(i,n){
		cin >> a[i];
		va.push_back(a[i]);
	}

	int res1 =0;
	int res2 =0;
	last[0] = 0;
	last2[0] = 0;
	vis[0] = 1;
	vis2[0] = 1;
	
	
	for2(i,n){
		if(i&1){
			res1 = a[i]^res1;
			if(vis[res1]) {
				sla.push_back({last[res1],i});
			} 
			vis[res1] = 1;
			last[res1] = i;
			
		}else{
			res2 = a[i]^res2;
			if(vis2[res2]) {
				sla.push_back({last2[res2],i});
			} 
			vis2[res2] = 1;
			last2[res2] = i;
			
		}
		
		
	}		
	
	
	
	
	for2(i,q){
		int ta,tb;
		cin >> ta >> tb;
		
		
	}
	for(auto i:sla){
		cout << i.first <<' ' << i.second << endl;
		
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
