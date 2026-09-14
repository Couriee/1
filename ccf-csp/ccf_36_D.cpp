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
int b[N];

int vis[N];

struct node{
	int x;
	int sum;
};

set<int> se;

queue<node> ve;

void solve() {
	int n;
	cin >> n;
	for2(i,n){
		cin >> a[i];
	}
	for2(i,n){
		cin >> b[i];
		se.insert(i);
	}
	
	ve.push({1,0});
	vis[1] = 1; 
	int f = 0;
	while(ve.size()){
		auto t = ve.front();
		ve.pop();

		auto it = se.upper_bound(t.x);		
		
		if(it==se.end()) continue;
		
		while(1){
			if (*it > t.x+b[t.x]) break;
			
			if(*it-a[*it] == n){
				f = 1;
				cout << t.sum + 1;
				return;
			}		
			if(vis[*it-a[*it]] == 1){      //经典误区 因为最后还有一次删除操作，直接continue会忽略删除
				it = se.erase(it);
				continue;
			} 
			vis[*it-a[*it]] = 1;
			ve.push({*it-a[*it],t.sum+1});	
			
			it = se.erase(it);

		}
		
		
	
	}
	
	if(!f) cout << -1 ;

}

//
//void solve() {
//	int n;
//	cin >> n;
//	for2(i, n) cin >> a[i];
//	for2(i, n) cin >> b[i];
//	
//	set<int> se;
//	for (int i = 2; i <= n; i++) se.insert(i);   // 跳跃目标从 2 开始
//	
//	queue<node> ve;
//	ve.push({1, 0});
//	vis[1] = 1;
//	
//	while (!ve.empty()) {
//		auto t = ve.front(); ve.pop();
//		
//		int L = t.x + 1;
//		int R = min(n, t.x + b[t.x]);
//		
//		auto it = se.lower_bound(L);              // 第一个 >= L
//		while (it != se.end() && *it <= R) {
//			int j = *it;                          // 跳跃目标
//			int nxt = j - a[j];                   // 落点
//			
//			if (nxt == n) {
//				cout << t.sum + 1;
//				return;
//			}
//			if (!vis[nxt]) {
//				vis[nxt] = 1;
//				ve.push({nxt, t.sum + 1});
//			}
//			it = se.erase(it);                    // 删掉 j，继续下一个
//		}
//	}
//	cout << -1;
//}

	
//	while(ve.size()){
//		auto t = ve.front();
//		ve.pop();
//		for2(i,b[t.x]){              //枚举k次  时间复杂度是nk会超时，优化的话，只能减少枚举，
//			if(i+t.x>n) break;
//			if(i+t.x-a[i+t.x] == n){
//				f = 1;
//				cout << t.sum + 1;
//				return;
//			}		
//			if(vis[i+t.x-a[i+t.x]] == 1) continue;
//			vis[i+t.x-a[i+t.x]] = 1;
//			ve.push({i+t.x-a[i+t.x],t.sum+1});
//		}
//	}

signed main() {
	IOS;
	int t = 1;
	//    cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
