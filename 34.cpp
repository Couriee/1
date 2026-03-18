#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P2649
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______";      
	
	cout << endl;
}

int a[55];

signed main(){
	int n,m;
	cin >> m >> n;
	int ans = 0;
	int res = 0;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	
	sort(a+1,a+n+1,greater<int>());
	
	if (a[1]!=n*m) res = n*m-a[1]-1;
	else a[0] = n*m + 1;
	
	for(int i=1;i<=n;i++){
		
		
		if(a[i] == a[i-1]-1){
			if (res) {
				res--;
				continue;
			}
			//cout << i;
			ans++;
		}else{
			res +=a[i-1] - a[i] - 1;
			res -- ;
		}
		
	}
	cout <<ans;
	
	
	
	return 0;
}
