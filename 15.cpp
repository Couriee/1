#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//2708
int main(){
	string x;
	int ans = 0;
	cin >> x;
	reverse(x.begin(),x.end());
	char te = '0';
	for(auto i : x){
		if (i == te){
			ans++;	
			if (te == '0') 
				te = '1';
			else
				te = '0';
		}
	}
	
	cout << ans ;
	
	return 0;
}
