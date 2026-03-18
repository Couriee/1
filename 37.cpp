#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P1146
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

signed main(){
	int n;
	cin >> n;
	cout << n << endl;
	
	int a = 0;
	int b = 1;
	
	for(int i=1;i<=n;i++){
		
		for(int j=1;j<=i;j++){
			cout << a;
		}
		for(int j=n;j>i;j--){
			cout << b;
		}
		cout << endl;
		int t = a;
		a = b;
		b = t;
		
	}
	
	
	
	
	
	
	return 0;
}
