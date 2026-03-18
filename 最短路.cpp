#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
const int MaxN = 100010, MaxM = 500010;



struct edge{
	int to, dis, next;
};

edge e[MaxM];
int head[MaxN], dis[MaxN], cnt;
bool vis[MaxN];
int n, m, s;

inline void add_edge( int u, int v, int d ){
	cnt++;
	e[cnt].dis = d;
	e[cnt].to = v;
	e[cnt].next = head[u];
	head[u] = cnt;
}

struct node{
	int dis;
	int pos;
	bool operator <( const node &x )const{
		return dis < x.dis;
	}
};

std::priority_queue<node> q;



signed dijkstra(){
	dis[s] = 0;
	q.push( ( node ){0, s} );
	while( !q.empty() ){
		node tmp = q.top();
		q.pop();
		int x = tmp.pos, d = tmp.dis;
		if( vis[x] )
			continue;
		vis[x] = 1;
		for( int i = head[x]; i; i = e[i].next ){
			int y = e[i].to;
			if( dis[y] > dis[x] + e[i].dis ){
				dis[y] = dis[x] + e[i].dis;
				if( !vis[y] ){
					q.push( ( node ){dis[y], y} );
				}
			}
		}
	}
}


signed main(){
	cin >> n  >> m >>s;
	
	for(int i = 1; i <= n; ++i)dis[i] = 0x7fffffff;
	for(int i = 0; i < m; ++i ){
		int u, v, dd;
		cin >> u >>v >> dd;
		add_edge( u, v, dd );
	}
	dijkstra();
	for( int i = 1; i <= n; i++ ){
		if (dis[i] == 2147483647)
			cout << ((int)2<<31) - 1;
		else
			cout << dis[i] << " ";

	
	}
	return 0;
}


