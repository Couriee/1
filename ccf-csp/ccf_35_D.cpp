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

struct edge{
	int fr;
	int to;
	int w;
};

vector<edge> G[N];

struct node{
	int x;
	int y;
};


void solve() {
	int n ,m ;
	cin >> n >> m;
	for2(i,n){
		int ta,tb;
		cin >> ta >>tb;
		ve.push_back({ta,tb});
		mp[{ta,tb}] = 1;
	}
	
	for2(i,m){
		int x,y,r,t;
		cin >> x >> y >> r >> t;
		for3(i,x-r,x+r){
			for3(j,y-r,y+r){
				if(i>0&&j>0){
					if(mp[{i,j}]){
						
						G[i].push_back({i,j,t});
						G[j].push_back({j,i,t});
						
					}
					
				}
				
			}
		}
		
		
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
