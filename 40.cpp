#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//B3625
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

int arr[111][111];
int n,m;
int ma[111][111];

int d1[4] = {1,0,-1,0};
int d2[4] = {0,-1,0,1};

int dfs(int a,int b){
	if (a == n &&b == m){
		return 1;
	}
	
	
	for(int i=0;i<4;i++){
		int aa = a+d1[i];
		int bb = b+d2[i];
		if (aa<=n&&aa>0&&bb<=m&&bb>0&&(!arr[aa][bb])){
			if (ma[aa][bb]) continue;
			ma[aa][bb] = 1;
		
			if (dfs(aa,bb))
				return 1;           ///而不是return dfs()   是因为
		}
		//ma[aa][bb] = 0;

	}
	
	
	return 0;
	
}


signed main(){
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			char x;
			cin >> x;
			if (x == '#') arr[i][j] = 1;
		}
	}
	
	if (dfs(1,1)) cout << "Yes";
	else cout << "No";
	
	
	
	return 0;
}
