#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;

//P1507   背包

// 17m/s  -10 60m 1s  +4

int h[55];
int t[55];
int k[55];

int a[402][402];

signed main(){
	int hh,tt,n;
	cin >> hh >> tt >> n;
	
	for(int i=1;i<=n;i++){
		cin >> h[i] >> t[i] >> k[i];
	}
	for(int z=1;z<=n;z++){
		for(int i=hh;i>=h[z];i--){
			for(int j=tt;j>=t[z];j--){
				
				a[i][j] = max(a[i][j],a[i-h[z]][j-t[z]]+k[z]);
				
			}
			
		}
		
	}
		
	

	
	
	cout << a[hh][tt];	
	
	return 0;
}
