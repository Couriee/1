#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P1504    !!!!!!!!!!!!!!
bool d[11111];   	 // 区别于背包问题 这个是 nm，bool就是能不能通过 前n个正好高度是m
					 //注意是d[11111][111] 优化之后的数组，前n个物体根据遍历的顺序可以优化
					 
vector<int> a[111]; 
map<int,int> ma;

void deb(int x){
	
	cout << "_______________" << x<< "_______________"; 
}

signed main(){
	int n,x;
	int num=0,mmax=inf;
	cin >> n;
	for(int i=0;i<n;i++){
		while(1){
			cin >> x;
			if (x == -1) break;
			a[i].push_back(x);
			num += x;
		}
		mmax = min(num,mmax);
		num = 0;
	}

	
	for(int z=0;z<n;z++){
		memset(d,0,sizeof(d));
		d[0] = 1; 				//初始状态 高度是0肯定可以

		for(int i=0;i<a[z].size();i++){
			for(int j=mmax;j>=1;j--){
				d[j] = (d[j]||d[j-a[z][i]]);
			}
		}
		
		for(int j=1;j<=mmax;j++) if (d[j]) ma[j]++;		
		
	}
	
	for(int i=mmax;i>=0;i--){
		if (ma[i] == n){
			cout << i;
			return 0;
		}
		
	}
	
	cout << 0;
	
	return 0;
}
