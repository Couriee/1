#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 3e5+10;
using namespace std;
//AT_abc439_d
map<pair<int,int>,int> ma,mb;    // unordered 就不行 是哈希的问题
int a[N];

signed main(){
	int n;
	int ans = 0;
	cin >> n;
	
	for(int i=1;i<=n;i++){
		cin >> a[i];
		
		if (a[i]%5==0)
			ma[make_pair(5,a[i]/5)]++;
		if (a[i]%7==0)
			ma[make_pair(7,a[i]/7)]++;
		if (a[i]%3==0)
			ma[make_pair(3,a[i]/3)]++;
		
	}
	
	mb = ma;
	
	for(int i=1;i<=n;i++){
		if (a[i]%5==0)
			ans += mb[make_pair(7,a[i]/5)] * mb[make_pair(3,a[i]/5)];
		if (a[i]%7==0)
			mb[make_pair(7,a[i]/7)]--;
		if (a[i]%3==0)
			mb[make_pair(3,a[i]/3)]--;
	}	
	
	mb = ma;

	for(int i=n;i>0;i--){
		if (a[i]%5==0)
			ans += mb[make_pair(7,a[i]/5)] * mb[make_pair(3,a[i]/5)];
		if (a[i]%7==0)
			mb[make_pair(7,a[i]/7)]--;
		if (a[i]%3==0)
			mb[make_pair(3,a[i]/3)]--;
	}	
	
		
	cout << ans;
	
	return 0;
}
