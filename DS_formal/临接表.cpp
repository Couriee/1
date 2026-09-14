#include <vector>
using namespace std;

const int N = 200005;
// g[u] 存 {终点v,权w}
vector<pair<int,int>> g[N];

// 加边 u→v，权w
void add(int u,int v,int w){
	g[u].emplace_back(v,w);
}

/*
  无向图调用：
  add(u,v,w);
  add(v,u,w);
 */

// 遍历u的所有出边
for(auto &ed : g[u]){
	int v = ed.first;
	int w = ed.second;
}

// 树DFS示例
void dfs(int u,int fa){
	for(auto &ed : g[u]){
		int v = ed.first;
		if(v == fa) continue;
		dfs(v,u);
	}
}

