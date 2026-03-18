#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//  P1706
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}
int v[10];
int n;
vector<int> arr;

void dfs(int re){
	if (re == n) {
		
		for (auto i : arr)
			cout << "    "<< i ;
		
		
		cout << endl;
		return ; 
	}
	
	for(int i=1;i<=n;i++){
		if (v[i]) continue;
		v[i] = 1;
		
		arr.push_back(i);
		
		dfs(re + 1);
		v[i] = 0;
		arr.pop_back();

		
	}
	
	
	
	
}


signed main(){
	cin >> n;
	dfs(0);	
	
	
	
	
	
	return 0;
}
