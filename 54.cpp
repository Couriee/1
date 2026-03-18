#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P1118 WA

void deb(int  x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

int n ,m,sum;

int vis[19];
vector<int> arr;
int ans = 0;

void dfs(){
	if (ans||sum >m) return ;
	
	if (arr.size() == n){
		if (sum == m){
			if (!ans){
				for(int i=0;i<n;i++){
					cout << arr[i] << ' ';
				}
				ans++;
				exit(0);
				return ;
	
			}
		}
		
	}
	
	
	for(int i=1;i<=n;i++){
		if (vis[i]) continue;
		vis[i]  = 1;

		int te;
		if (arr.size() == 0 || arr.size() == n-1) te = i;
		else te = i * (n-1);
		
		sum += te;
		arr.push_back(i);
		
		dfs();	
		sum -= te;

		vis[i]  = 0;
		arr.pop_back();
	}
	
	return;
	
}

signed main(){
	cin >> n >> m;

	dfs();
	
	return 0;
}
