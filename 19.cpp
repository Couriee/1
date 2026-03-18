#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P2957


int main(){
	string x,y;
	int ans = 0;
	cin >> x >> y; 
	for(int i=1;i<=x.size();i++){
		string z = x.substr(0,i);
		if (y.find(z)!=string :: npos){
			ans = max(ans,i);
		}
	}
	
	for(int i=1;i<=y.size();i++){
		string z = y.substr(0,i);
		if (x.find(z)!=string :: npos){
			ans = max(ans,i);
		}
	}
	
	cout << ans;
	
	return 0;
}
