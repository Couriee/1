struct Edge {
	int u, v, w;   // 起点u，终点v，权值w
} e[200005];

int tot = 0;
// 添加边
e[++tot] = {u, v, w};
// 无向图：存两条 e[++tot]={u,v,w}; e[++tot]={v,u,w};

只记录边
Kruskal最小生成树 和 bellf 算法
