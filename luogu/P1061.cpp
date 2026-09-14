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

vector<int> ve;
unordered_set<int> use;

int f;
int tp;
int res;

void solve() {
	int a, b, c;
	int mn = inf;
	string x;
	cin >> a >> b >> c;
	cin >> x;
	ve.push_back(0);
	for (auto i : x) {
		ve.push_back((i - 'a') + 1);
		use.insert(*ve.rbegin());
	}
	//	for (auto i:ve) cout << i << ' ';
	
	for2(k,5){
		for22(i,c){
			if (c-i+1<=b-ve[i]){
				ve[i] ++;
				for3(j,c,i+1){
					ve[j] = ve[j-1] + 1;
				} 
				
				for2(kk,c){
					cout << (char)(ve[kk]-1+'a'); 
				}
				
				cout << endl;
				break;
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



