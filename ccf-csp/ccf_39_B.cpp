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

set<int> ve;

int mp[211][211];

vector<pair<int,int>> te;
vector<pair<int,int>> te2;

string mod[5] = {
	"111111111"	,
	"100100101"	,
	"100111110"	,
	"100001100"	,
	"111111100"		
};

/*
* * * * * * * * *
* - - * - - * - *
* - - * * * * * -
* - - - - * * - -
* * * * * * * - -
*/

bool cmp(pair<int,int>x , pair<int,int> y){
	if (x.first!=y.first)
		return x.first<y.first;
	else
		return x.second<y.second;
}

void check(int a,int b){
	int min1 = inf ;
	int max2 = -inf ;
	
	
	for3(i,a+4,a){
		for3(j,b+8,b){
			if (mod[i-a][j-b]=='1'){
				min1 = min(mp[i][j],min1);
			}else{
				max2 = max(mp[i][j],max2);				
			}
			
		}
	}
	if (min1 > max2){
		te.push_back({max2,min1});
	}
	
	
}

void solve() {
	int n,k;
	cin >> n >>k ;
	for2(i,n){
		for2(j,n){
			cin >> mp[i][j];
		}
	}
	
	for2(i,n){
		for2(j,n){
			if(i+4<=n&&j+8<=n){
				check(i,j);
				
			}
		
		}
	}
	
//	for(auto i:te){
//		for3(j,i.second,i.first+1){
//			ve.insert(j);
//		}
//	}
	sort(all(te),cmp);

	int ra,rb=-1;
	
	
	//区间合并 太麻烦
	for(auto i:te){
		if (i.first < rb){
			
		}else{
			
			
		}
		
		
	}
	

	
	
	
	for(auto i:ve){
		cout << i << endl;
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
