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
	int t ;
	int n,m;
	string x,y;
	cin >> t;
	while(t--){
		
		bool f  = 0;		
		int a = 0;
		int b = 0;
		char tt = '0';
		
		cin >> n >>m;
		cin >> x;
		
		y = x;
		
		int ff = 1;
		
		for (auto i : x){
			if (ff){
				if (i=='0')
					a ++,ff = 0;		
			}else if (i=='1')
				ff = 1;
			
		}
		
		ff = 1;
		for (auto i : x){
			if (ff){
				if (i=='1')
					b ++,ff = 0;		
			}else if (i=='0')
				ff = 1;
			
		}

		//cout << a <<"_"<<b <<endl;
		
		if (a>b){
			f = 1;
			int te = a;
			a = b; 
			b = te;
			tt++;
		}
		
		int num = m - n;
	
		if (num==0){
			cout << -1 << endl;			
			continue;
		}
		
		for (auto i:x){
			if (num) {
				if (i != tt){
					cout << i;
					i ++;
					while(num){
						cout << f,num--;
					}
				}
				
			}else{
				cout << i;
				i ++; 
			}
			
		}
		
		cout << endl;
		
		
		
	}
	
	
	
	
	return 0;
}
