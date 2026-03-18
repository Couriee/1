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
int a[11] = {62,63,54,66,65,61,57,56,50,53,48};

signed main(){
	sort(a,a+11);
	
	for(int i=0;i<11;i++){
		cout << a[i] << endl;
	}
	
	
	return 0;
}
