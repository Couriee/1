#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P1028
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

int a[1111];

signed main(){
	int n;	
	cin >> n;
	
	for(int i=1;i<=n;i++){
		a[i] = 1;
	}
	
	for(int i=1;i<=n;i++){
		for(int j=1;(j*2)<=i;j++){
			a[i] += a[j] ;
		//	cout << a[i] << a[j] << endl;
		}
	}
	
	
	cout << a[n] ;
	
	

	
	return 0;
}
