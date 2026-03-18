#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P1157
vector<int> arr;
map<int,bool> ma; 
int n , m;

void dfs(){
	if (m == arr.size()){
		for (auto i : arr) {
			
			cout << setw(3) << i ;

		}
		cout << endl;
		return;
		arr.clear();
		ma.clear();
	}	
	
	
	for(int i=1;i<=n;i++){
		if (arr.size()){
			if (i<=arr.back())
				continue;
		}	
		if (ma[i])
			continue;
		ma[i] = 1;
	
		arr.push_back(i);
		dfs();
		ma[i] = 0;
		arr.pop_back();
	}
	
	
}

signed main(){
	cin >> n >> m;
	dfs();
	
	
	/*
	  1  2  3
	  1  2  4
	  1  2  5
	  1  3  4
	  1  3  5
	  1  4  5
	  2  3  4
	  2  3  5
	  2  4  5
	  3  4  5
	  
	 */
	
	
	return 0;
}
