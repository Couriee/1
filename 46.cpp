#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

signed main(){
	int n,m;
	cin >> n >> m;
	string x;
	string y;
	cin >> x>> y;
	sort(y.begin(),y.end());
	int ii = 0;
	int jj = 0;
	while(1){
		
		if (ii == n && jj == m) break;
		if (*x.begin()< *y.begin()){
			cout << *x.begin();
			x.erase(x.begin());
				}else{
			cout << *y.begin();
			y.erase(y.begin());
		}
	
	
	}
	
	
	
	
	
	
	return 0;
}
