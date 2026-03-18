#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

signed main(){
	IOS;
	string x;	
	getline(cin,x);
	
	stringstream xx(x);	

	while(xx >> x){
		cout  << x;
	}
	
	
	
	
	return 0;
}
