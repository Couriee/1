#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P1331
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}
int n,m;
int a[1111][1111];
queue<pair<int,int>> arr;


signed main(){
	cin >> n>>m ;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			char c;
			cin >> c;
			if (c == '.') a[i][j] = 0; 
			else {
				a[i][j] = 1;
				if (!(a[i-1][j]||a[i][j-1])) arr.push({i,j});		
			}
			
		}
	}
	
	int f = 0 ;
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if (!a[i][j]){
				if (a[i-1][j-1]&&a[i][j-1]&&a[i-1][j]) f = 1;
				if (a[i+1][j+1]&&a[i][j+1]&&a[i+1][j]) f = 1;
				if (a[i+1][j-1]&&a[i][j-1]&&a[i+1][j]) f = 1;
				if (a[i-1][j+1]&&a[i][j+1]&&a[i-1][j]) f = 1;
			}
		
		}
	}
	
	
	
	
	
	
	if(!f)
		cout <<"There are "<< arr.size() <<" ships.";
	else
		cout <<"Bad placement.";
	
	
	
	
	
	
	
	
	return 0;
}
