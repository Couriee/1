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

int n;

vector<char> arr;

 
void dfs(int res ,int cn , int sum,int f){
	
//	cout << res <<cn << sum <<endl;
	
	
	if(cn==n+1) {
		if (!sum){
			for (auto i :arr) {
				cout << i;
			}
			cout  <<endl;
			
		}
		
	
		return;
	}
	
	if (cn == 1) {
		res ++;
		sum += cn;	
		cn ++;
	}
	
	
	for(int i=0;i<3;i++){
		if (i==0){
			arr.push_back('+');
			dfs(cn,cn+1,sum+cn,0);
			arr.pop_back();
			
		}else if (i==1){
			arr.push_back('-');

			dfs(cn,cn+1,sum-cn,1);
			arr.pop_back();


		}else{
			arr.push_back('&');
			if (f == 0)
				dfs(res * 9 + cn + 1,cn+1,res * 9 + cn + 1,f);
			else if (f == 1)
				dfs(res * (-10) - cn - 1,cn+1,res * (-10) - cn - 1,f);

			
			arr.pop_back();
			
		}
		
		

	
	}
	
	
	
	
}


signed main(){
	cin >> n;
	dfs(0,1,0,0);
	
	return 0;
}
