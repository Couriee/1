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
int a[1111];

signed main(){
	string x;
	cin >> x;
	x = x + 'b';
	int f ;
	for(int i=0;i<x.size()-1;i++){
		if (f){
			
			if (x[i] == 'a'){
				int te = i-1;
				a[te] = 1;
				while(x[i+1] != 'b'){
					i++;
				}
				a[i] = 1;
				
			}
			
			
		}else{
			if (x[i] == 'a'){
				while(x[i+1] != 'b'){
					i++;
				}
			}
			a[i] = 1;
			f = 1;
			
		}
		
		
		
	}
	
	for(int i=0;i<x.size()-1;i++){
		cout << a[i] << ' ';
	}
	
	
	
	
	return 0;
}
