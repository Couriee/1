#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;

int a[211][211];
int b[211][211];

int d[211][211];
int dd[211][211];

int vis[211][211];

int d1[4] = {0,1,0,-1};
int d2[4] = {1,0,-1,0};

queue<pair<int,int>> q;
vector<pair<int,int>> aa;

/// 2335 多源BFS  将所有的源头当作第一个元素，全部打入，减少时间复杂度

int main(){
	int n,m;
	cin >> n >>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin >> a[i][j];
		}
	}
	
	
	for(int ii=1;ii<=n;ii++){
		for(int jj=1;jj<=m;jj++){
			if(!a[ii][jj])
				d[ii][jj] = inf;
			
		}
	}
	
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if (a[i][j]){

			
			q.push(make_pair(i,j));				
				
			}
			
		}
	}
	
	//for (auto i:aa){
		
		for(int ii=1;ii<=n;ii++){
			for(int jj=1;jj<=m;jj++){
				
				vis[ii][jj] = 0;
				
			}
		}
		
		
		
	//	q.push(make_pair(i.first,i.second));
		
		while(q.size()){
			auto x = q.front();
			q.pop();
			if(vis[x.first][x.second])
				continue;
			vis[x.first][x.second] = 1;
			
			for(int k=0;k<=3;k++){
				int ta = x.first+d1[k],tb = x.second+d2[k];
				
				
				if ((ta)>0&&(ta)<=n&&(tb)>0&&(tb)<=m){
					if(!a[ta][tb]){
						d[ta][tb] = min (d[ta][tb],d[x.first][x.second] + 1) ;
						
						q.push(make_pair(ta,tb));	
						
					}
				}
				
			}
			
			
	//	}
		
		
		
	}
	
	
	
	
	
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cout << d[i][j] << " ";
		}
		cout << endl;
		
	}
	
	
	
	
	
	
	return 0;
}
