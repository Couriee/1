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
const int N = 2000 + 10;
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
bool pr[N];

int a[N];
int b[N];
int f[N];
int sum[N];

vector<int> G[N];

struct node{
	int x;
	int ans;
	
	bool operator < (const node & A)const{
		
		return ans < A.ans;
	}
	
};

set<node> se;

int dfs(int x){
	sum[x] = a[x];
	if(!G[x].size()){
		sum[x] = a[x];
		return a[x];
	}
	for(auto i:G[x]){
		sum[x]+= dfs(i);		
	}
	return sum[x] ;
}

bool che(int x,int tar){
//	if (x == tar  )return 1;
	
	for(auto i:G[x]){

		if(i == tar){
			return 1;
		}
		che(i,tar);
		if(che(i,tar)) return 1;
//		che(i,tar);                    是不对的，
	}
	return 0;
}


void solve() {\
	int n,k;
	cin >> n >> k;
	for2(i,n){	
		cin >> a[i];
	}
	for2(i,n-1){
		cin >> b[i];	
		f[i+1] = b[i];
		G[b[i]].push_back(i+1);
	}
	
	
}

signed main() {
	IOS;
	int t = 1;
	   // cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
