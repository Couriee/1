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
	cout << "__________" << x << "__________" << endl;
}
// ————————————————————————————————————————————————————————————————


struct dat {
	int o;
	int t;
	int a;
	int b;
};	
vector<dat> cof; 
vector<dat> cof2; 

int dp[11111];
int fa[11111];


bool cmp(dat A,dat B){
	if ((A.a/(double)A.b)!=(B.a/(double)B.b))
		return (A.a/(double)A.b)<(B.a/(double)B.b);

	return A.a<B.a;	
}

void solve() {
	double sumt  = 0.0;
	int n, m;
	cin >> n >> m;
	for1(i,n){
		dat te;
		cin >>  te.o >> te.t >> te.a >> te.b;
		sumt += (double)te.t;
		if (te.o)
			cof.push_back(te);
		else
			cof2.push_back(te);
	}
	for1(i,cof.size()){
		for33(j,m,cof[i].a){
			if (dp[j]>dp[j-cof[i].a]+cof[i].b){
				
			}else{
				fa[j] = fa[j-cof[i].a] + cof[i].a;
				
			}
			
			dp[j] = max(dp[j],dp[j-cof[i].a]+cof[i].b);
		}	
	}
//	cout << dp[m];
	//cout << fa[m];
	sort(all(cof2),cmp);
	double ans = dp[m];
	int res = m -  fa[m];
	
	
	for (auto i:cof2){
		if (res == 0) break;
		if(res>i.a) {
			res -= i.a;
			ans += i.b;
		}else{
			ans += ((double)res/(double)i.a*(double)i.b);	
			
			res = 0;
		}
		
	}
	double tmp = sumt -  ans;
	
	
	
    cout << fixed << setprecision(10) << (double)tmp << endl;	
	
	
	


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
