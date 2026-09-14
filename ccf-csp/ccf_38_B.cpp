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
bool mp[111][111];

int dx[8] ={1,2,2,1,-1,-2,-2,-1}; 
int dy[8] ={2,1,-1,-2,-2,-1,1,2};;

struct node{
	int a;
	int b; 
	int st;
};

queue<node> qu;

void solve() {
	int n,k;
	int a,b;
	int ans = 1; 
	cin >> n >> k;
	cin >> a >> b ;
	qu.push({a,b,0});
	mp[a][b] = 1;
	while(qu.size()){
		auto x = qu.front();
		qu.pop();
		for1(i,8){
			int xx = x.a + dx[i];
			int yy = x.b + dy[i];
			if ((xx < 1 || xx > n)||(yy < 1 || yy > n)) continue;
			if (mp[xx][yy]) continue;
			if (x.st >= k) continue;
			ans ++ ;
			mp[xx][yy] = 1;
			qu.push({xx,yy,x.st+1});
		}
		
	}
	
	cout << ans ; 
	
	
	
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
