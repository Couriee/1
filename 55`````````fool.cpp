#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
const int A = 1e18+10;
using namespace std;
//CF1409D    太麻烦 大臭题
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

void f(){
	int sum = 0;

	int a,b,te=-1;
	cin >> a >>b;
	int f = 0;
	string x = to_string(a);
	string y  ="";
	for(int i=0;i<x.size();i++){
		if (sum <= b){
			if (sum + (x[i] - '0') < b){
				sum += x[i] - '0';
				te = i;
			}else{
				if (b-sum>=1&&i!= 0){
					te = i;	
					f = 1;
				}else{
					//cout << i << endl;
					te = -1;
				}
				
				
				break;
			}
		}else {
			break;
		}
	}
	if(te == -1){
		int xx = pow(10,log10(a) + 1);
	//	cout << xx - a;
		
	}else{
		
	}
	
	cout << te << endl;
	
//	
	
	
}

signed main(){
	int n ;
	cin >> n;

	while(n--){
		f();
	}
	
	return 0;
}
