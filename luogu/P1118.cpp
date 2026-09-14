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

int n ,m,sum = 0;
bool f = 0;
int vis[19];
vector<int> arr;
//unordered_set<string> use; 
vector<int> re(20);
vector<int> te(20);



//bool check(){
//	int ans	= 0;
//	for(int i=0;i<n;i++){
//		ans += arr[i]*re[i+1];
//	}	
//	if(ans == m) return 1;
//	else return 0;	
//	
//}

void dfs(){
	if (f)
		return;
	
	if (sum > m) return;
	
	if (arr.size() == n){
		
		if(sum == m){
			f = 1;			
			
			for (auto i:arr){
				cout << i << " " ;
			}
			return;	
			
		} 
		
		return;
	}
	
	for(int i=1;i<=n;i++){
		if (vis[i]) continue;
		vis[i]  = 1;
		arr.push_back(i);
		sum += i*(re[arr.size()]);
		dfs();	
		sum -= i*(re[arr.size()]);
		
		vis[i]  = 0;
		arr.pop_back();
	}
	
	return;
	
}

signed main(){
	cin >> n >> m;
	if (n == 1) {
		if (m==1)
			cout << 1;
		else
			1;
		
		
		return 0;
	}
	
	
	for(int i=1;i<=2;i++){
		re[i] = 1;
	}
	
	for(int i=3;i<=n;i++){
		te[1] = re[1];
		te[i] = re[i-1];
		
		for(int j=2;j<i;j++){
			te[j] = re[j] + re[j-1];
		}
		
		for(int j=1;j<=i;j++){
			re[j] = te[j];
		}
	}
	
	//	
	//	for(int i=1;i<=n;i++){
	//		cout << re[i] << ' ';
	//	}
	//	
	//	
	
	dfs();
	//	if(f){
	//		for(auto i:arr)
	//			cout << i << ' ';
	//		
	//	}else{
	//		cout << -1;
	//	}
	
	if (!f) 1;
	
	
	return 0;
}
