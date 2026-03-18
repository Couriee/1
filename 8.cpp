#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define endl '\n'
#define IOS std::ios::sync_with_stdio(false);std::cin.tie(0);

const int N = 1e5 + 11;
using namespace std;
int s[34];
// 7 10  252 
int cnn(int a, int b){
	if (b==0) return 0;
	
	int aa = a;
	int x=1,y=1;
	for(int i=1;i<=aa;i++){
		x *= a;
		y *= b;
		a--;
		b--;
	}
	return y/x;
}


signed main(){
	int ans = 0;
	int t;
	int n,m;
	cin >> n >> m ;

	
	if (m>=n){
		for(int i=1;i<=m/2;i++){
			t = (m - 2*i)/2;
			if (t>0) {
				ans += cnn(t,i-1);
			}
			
		}
		ans++;
		for(int i=1;i<=(m-n)/2;i++){
			t = ((m-n) - 2*i)/2;
			if (t>0) {
				ans += cnn(t,n-2);
			}
			
		}
		
		
		
	}else{
		for(int i=1;i<=m/2;i++){
			t = (m - 2*i)/2;
			if (t>0) {
				ans += cnn(t,i-1);
			}
			
		}
	
	}
	
	cout  << ans*2;
	
	
	
	
	return 0;
}
