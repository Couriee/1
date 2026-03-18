#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//easy
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

map<string,bool> ma;
signed main(){
	int n;
	int ans = 0;
	cin >> n;
	while(n--){
		string x;
		cin >> x;
		sort(x.begin(),x.end());
		if (!ma[x]) ma[x] = 1,ans++;
	}
	
	cout << ans;
	
	
	return 0;
}
