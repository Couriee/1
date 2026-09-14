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

map<string,int> mp1; 
map<string,int> mp2; 

set<string> se1;
set<string> se2;

int both = 0;
int sum = 0;


string pre(string x){
	for(auto &i:x){
		if(i<'a'){
			i+=('a'-'A');
		}
	}
	return x;
}

void solve() {
	int n,m;
	string x,y,te;
	cin >> n >> m;
	getline(cin,te);
	getline(cin,x);
	getline(cin,y);		
	
	stringstream ss1(x);
	while(ss1 >> te){
		se1.insert(pre(te));
	}
	
	
	stringstream ss2(y);
	while(ss2 >> te){
		se2.insert(pre(te));
	}
	
	for(auto i:se1){
		mp1[i] ++;
	}
	
	
	for(auto i:se2){
		mp1[i] ++;
	}
	
	for(auto i:mp1){
		if(i.second){
			sum++ ;
		}
		
		if(i.second == 2){
			both ++;
		}
		
		
	}
	
	cout << both << endl;
	cout << sum ; 
	
	

	
	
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
