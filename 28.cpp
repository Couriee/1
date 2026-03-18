#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P2049
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

set<int> res[111][111];


signed main(){
	int m,n,k;	
	cin >> n >> m >>k;

	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			int x;
			cin >> x;
			if (i*j==1) res[i][j].insert(x%k);
			else{
				for (auto z:res[i-1][j]){
					res[i][j].insert((z*x)%k);
					
				}

				for (auto z:res[i][j-1]){
					res[i][j].insert((z*x)%k);
					
				}
			}

		}
		
	}
	
	cout << res[n][m].size() << endl;
	for (auto i : res[n][m]){
		cout << i << " ";
	}
	
	
	
	
	
	
	return 0;
}
