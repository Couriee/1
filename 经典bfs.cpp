#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 3e6+10;
using namespace std;


vector<int> g[N];   // 邻接表
int dist[N];        // 距离数组

void bfs(int s)
{
	queue<int> q;
	
	memset(dist, -1, sizeof dist);  // -1 表示未访问
	
	q.push(s);
	dist[s] = 0;
	
	while(!q.empty())
	{
		int u = q.front();
		q.pop();
		
		for(int v : g[u])
		{
			if(dist[v] == -1)       // 没访问过
			{
				dist[v] = dist[u] + 1;
				q.push(v);
			}
		}
	}
}

int main(){
	
	cout << 1;
	return 0;
}
