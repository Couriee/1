#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//
int d[222][222];
int dd[222];


signed main(){
	int n;
	cin >> n;
	for(int i=1;i<n;i++){
		for(int j=i+1;j<=n;j++){
			cin >> d[i][j];
		}
	
	}
	
	
	for(int i=2;i<=n;i++){
		dd[i] = inf;	
	}
	
	dd[1] = 0;
	
	
	
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(!d[i][j]) continue;
			dd[j] = min(dd[j],dd[i] + d[i][j]); 
		}
		
		
		
	}
	
	cout << dd[n];
	
	
	
	return 0;
}
