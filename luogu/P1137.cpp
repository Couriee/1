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
//每个点只有在所有进入的路径全部计算数量之后，才能得出该点的最终答案，
//这与拓扑排序很相似，都是先考虑入度为零的点


vector<pair<int,int>> G[N];
vector<int> F[N];
queue<int> qu;

int ans[N];
int rud[N];

void solve() {
	int n,m;
	cin >> n >> m;
	for2(i,m){
		int ta,tb;
		cin >> ta >> tb;
		G[ta].push_back({ta,tb});
		F[tb].push_back(ta);
		rud[tb]++;
	}
	
	int be;
	
	
	//非常重要得一点，初始图可能会出现多个入度为0的点
	
	
	for2(i,n){
		if (!rud[i]) qu.push(i),ans[i] = 1;	    	
	}
	
	//	deb(be);
	
	while(qu.size()){
		be = qu.front();
		qu.pop();
		
		for (auto i:G[be]){
			rud[i.second]--;
			if (!rud[i.second]){        
				qu.push(i.second);	
				//				be = i.second;
				for (auto j:F[i.second]){
					ans[i.second] = max(ans[i.second],ans[j]+1);
				}
			} 
		}  
	}
	
	for2(i,n){
		cout << ans[i] << endl;		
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
