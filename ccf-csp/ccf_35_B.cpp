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

vector<pair<char,char>> ve;

map<char,char> mp;

vector<char> pre[1000];

bool rep[1000];

bool mk[1000];

bool huan[1000];

vector<char> te;

void che(char x){
	char res = x;
//	te.clear();
//	te.push_back(x);
	while(x){
		
		
		if(mp[x] == res){
			pre[res].push_back(x);
			huan[res] = 1;
			
			return ;
		}		
		pre[res].push_back(x);
		x = mp[x];
	}
	
}

void solve() {
	string xx;
	string x,te;
	int n;
	int m;
	getline(cin,x);
	cin >> n;
	getline(cin,xx);
	for1(i,n){
		getline(cin,te);
		rep[te[1]] = 1;
		ve.push_back({te[1],te[2]});
		mp[te[1]] = te[2];
	
	}
	
	
	for(auto i:x){
		if(!mk[i]) che(i);
	}

	cin >> m;
	getline(cin,xx);
	for2(i,m){
		int tte;
		cin >> tte;
		for(auto j:x){
			if(rep[j]){
				if(huan[j]){
					cout << pre[j][tte%pre[j].size()];
					
				}else{
					cout << pre[j][min((int)(pre[j].size()-1),tte)];

				}
				
				
			}else{
				cout << j;
			}
		}
		
		cout  << endl;	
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
