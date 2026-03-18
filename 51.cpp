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

int d[1111][1111];


signed main(){
	int n,m,s;
	cin >> n >> m >>s;
	memset(d,0x3f,sizeof(d));
	d[s][s] = 0;
	for(int i=1;i<=m;i++){
		int a,b,c;
		cin >> a >> b >> c ;
		d[a][b] = min(c,d[a][b]);
	}
	
	for(int k=1;k<=n;k++){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				d[i][j] = min(d[i][k]+d[k][j],d[i][j]);
				
			}
		}
	}
	
	
	for(int i=1;i<=n;i++){
		if (d[s][i] == 2147483647)
			cout << ((int)2<<31) - 1;
		else
			cout << d[s][i] << " ";
	}
	
	
	
	return 0;
}
