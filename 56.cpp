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
	string x;
	cin >> x;
	x += '0';
	int p;
	int mmax = -1;
	int f = 0;
	int te = 0;
	for(int i=0;i<x.size();i++){
		if(x[i] == '1'){
			te ++;
			
		}else{
			if(te){
				if (te > mmax)
				mmax = max(te,mmax),p = i,te = 0;;
				
			}
		}
	}
	
	
	cout << mmax <<  ' ' << p;
	
	
	
	return 0;
}
