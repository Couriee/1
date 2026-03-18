#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P2095
int kk[111];

multiset<pair<int,int>> se;        //!!!!!!!!!!!!!!!!!!

void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}


signed main(){
	int n,m,k;
	int ans = 0;
	cin >> n >> m >>k;
	for(int i=1;i<=k;i++){
		cin >> kk[i];
	}
	
	for(int i=1;i<=n;i++){
		int x,y;
		cin >> x >> y;
		se.insert({x,y});
	
	}
	
	auto i = se.rbegin();
	
	while(m){
		
		if (kk[(*i).second]){
			kk[(*i).second] --;
			ans += (*i).first;
		}
		
		i++;
		m--;
	}
	
	cout << ans ;
	
	
	return 0;
}
