#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P3842
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

int a[22222][2];
int d[22222][2];

int cou(int a,int b, int c,int f){
	if (a < b ){
		if(f)
			return c-a;
		else 
			return c-a + (c-b);
			
	}else if (a > c){
		if(f)
			return a-b+(c-b);
		else 
			return a-b;		
	}else{
		if(f)
			return (a-b)+(c-b);
		else 
			return (c-a)+(c-b);
	}
	
	
	
}

signed main(){
	int n ;
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i][0]  >> a[i][1];
	}
	
	for(int i=1;i<=n;i++){
		
		d[i][1] = inf ;
		d[i][0] = inf ;
	}
	
	d[1][0] = 2*a[1][1] - a[1][0]-1;
	d[1][1] = a[1][1]-1;
	
	for(int i=2;i<=n;i++){
		d[i][0] = min (cou(a[i-1][1],a[i][0],a[i][1],0) + d[i-1][1],cou(a[i-1][0],a[i][0],a[i][1],0) + d[i-1][0]);
		d[i][1] = min (cou(a[i-1][1],a[i][0],a[i][1],1) + d[i-1][1],cou(a[i-1][0],a[i][0],a[i][1],1) + d[i-1][0]);
	
		
	}
	
	for(int i=n;i<=n;i++){
		cout <<min(d[i][0] + ( n - a[n][0] ) + n-1,d[i][1] + ( n - a[n][1] ) + n - 1)<< endl;
	}
	
	
	return 0;
}
