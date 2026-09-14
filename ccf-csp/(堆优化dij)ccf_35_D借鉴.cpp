#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define lowbit(x) ((x) & (-x))
#define all(a) a.begin(), a.end()
#define IOS std::ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define for1(i, n) for (int i = 0; i < n; i++)
#define for2(i, n) for (int i = 1; i <= n; i++)
#define for3(i, n, a) for (int i = a; i <= n; i++)
#define for4(i, n, a, b) for (int i = a; i <= n; i += b)
#define for11(i, n) for (int i = n; i >= 0; i--)
#define for22(i, n) for (int i = n; i >= 1; i--)
#define for33(i, n, a) for (int i = n; i >= a; i--)
#define for44(i, n, a, b) for (int i = n; i >= a; i -= b)
#define endl '\n'
#define pb push_back

const int N = 2e5 + 10;
using namespace std;
int gcd(int a, int b) {
	return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
	return a / gcd(a, b) * b;
}
void deb(int x) {
	cout <<"__________"<< x <<"__________"<< endl;
}
// ————————————————————————————————————————————————————————————————


int n,m;

int x[N],y[N];

struct node{
	int id;
	int dis;
	node(int b,int c){
		id=b;
		dis=c;
	}
	bool operator < (const node &A) const{
		return dis > A.dis; 
	}

};

struct edge{
	int to;
	int w;
	edge(int a,int c){
		to=a;
		w=c;
	}
};

// 用法是 直接   edge x = edge(a,b);



vector<edge> G[N];
bool vis[N];
int dis[N];

void dij(){
	int be = 1; 
	memset(dis,0x3f,sizeof(dis));
	memset(vis,0,sizeof(vis));
	dis[be] = 0;
	priority_queue<node> qu;
	qu.push(node(be,0));
	
	while(qu.size()){
		auto xx = qu.top();
		qu.pop();
		
		if(vis[xx.id]) continue;       ///易忘细节1
		vis[xx.id] = 1;
		
		
		for(auto i:G[xx.id]){
			
			if(vis[i.to]) continue;        //易忘细节2
			
			if(dis[i.to]>=xx.dis+i.w){
				dis[i.to]=xx.dis+i.w;
				qu.push(node(i.to,dis[i.to]));
			}
		}
		
	}
	
	
}



//
//
//void di(){
//	int s=1;
//	for3(i,n,1){
//		dis[i]=inf;
//		done[i]=0;
//	}
//	dis[s]=0;
//	priority_queue<node > q;
//	q.push(node(1,0));
//	while(q.size()){
//		node u=q.top();
//		q.pop();
//		if(done[u.id]){
//			continue;
//		}
//		done[u.id]=1;
//		for(int i=0;i<e[u.id].size();i++){
//			edge y=e[u.id][i];
//			if(done[y.to]){
//				continue;
//			}
//			if(dis[y.to]>y.w+u.n_dis){
//				dis[y.to]=y.w+u.n_dis;
//				q.push(node(y.to,dis[y.to]));
//			}
//		}
//	}
//}


void solve(){
	
	cin>>n>>m;
	for3(i,n,1)	{
		cin>>x[i]>>y[i];
	}
	
	for3(i,m,1){
		int xx,yy,r,t;
		cin>>xx>>yy>>r>>t;
		vector<int > aa,bb;
		for3(j,n,1){
			if(    xx-r<=x[j]&&x[j]<=xx+r&&yy-r<=y[j]&&y[j]<=yy+r){
				aa.pb(j);
				bb.pb(j);
			}
		}
		for(auto ii:aa){
			for(auto jj:bb){
				if(ii==jj){
					continue;
				}
				G[ii].pb(edge(jj,t));
			}
		}
	}
	
	dij();
	
	if(dis[n]==inf){
		cout<<"Nan";exit(0);
	}
	cout<<dis[n];
	
	
}


signed main(){
	IOS;
	int t = 1;
	//    cin >> t;
	while (t--) {
		solve();
	}
	return 0;

} 
