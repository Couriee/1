#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e4+10;
using namespace std;
//B3380

int a[N]; 
int b[N]; 
int n, m, ax, bx;


bool check(int t){
	int ans = 0;
	for(int i=1;i<=n;i++){
		if (t<=a[i]) {
			ans += b[i]*(a[i]/t);
			
			
		}
		
	//	cout << a[i] <<"  " << b[i]<<" " <<t <<endl;
	
	}
	//cout << "___________" << ans << endl;
	if (ans >=m)
	return 1;
	
	return 0;
}

int bin(int l, int r){
	
	int mid;
	while(l <= r){
		mid = (l+r)/2;
		if (check(mid)){
			l = mid+1;
			
		}else{
			r = mid-1;
			
		}
		
	}
	
	return r;   // 是r还是l 取决于 check中的查找成功时是 +1 还是 -1  
				//  +1说明答案是在左边，结束时是r l 所以是r 
				
}


int main(){
	cin >> n >> m >> ax >>bx;
	a[1] = ax;
	b[1] = bx;
	for(int i=2;i<=n;i++){
		a[i] = (a[i-1]*37011+10193)%10000 + 1; 
		b[i] = (b[i-1]*73011+24793)%100 + 1; 
	}
	cout << bin(1,100001);
	
	
	
	return 0;
}
