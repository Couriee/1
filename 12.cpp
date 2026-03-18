#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;

int a[14][14];
int n,sum;

void dfs(int fl){
	int end = fl;
	int mm = pow(2,n - end);
	int up;
	for(int i=1;i<=end;i++){
		if(i&1)
			up = a[end-1][i-1];
		else
			up = a[end-1][i];
		
		
		for(int j=mm;j<=up-mm;j++){
			
		}
		
	
	}
	
	
	
	
}


int main(){
	
	cin >> n >> sum ;
	a[1][1] = sum;
	dfs(1);
	
	
	return 0;
}
