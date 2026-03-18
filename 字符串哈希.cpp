#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P3370
unordered_map<string,bool> m;

int main(){
	int n,ans=0;
	string x;
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> x;
		if (!m[x]) ans++,m[x] = 1;
	}
	cout << ans;
	
	return 0;
}
