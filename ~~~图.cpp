#include <iostream>
using namespace std;

typedef long long ll;
const int N = 1e6 + 10;
const int inf = 0x3f3f3f3f;  // 无穷大

// 边结构体
struct Edge {
	int to;     // 边的终点
	int w;      // 边的权重
	int next;   // 同起点的上一条边的编号
} edge[N];

int head[N];    // head[u]：以u为起点的最后一条边的编号
int cnt = 0;    // 当前边的总数

// 加边：u -> v，权重为 w
void add(int u, int v, int w) {
	cnt++;
	edge[cnt].to = v;
	edge[cnt].w = w;
	edge[cnt].next = head[u];  // 新边指向原来的第一条边
	head[u] = cnt;              // 更新head指向新边
}

// 遍历以 u 为起点的所有邻接边
void visit(int u) {
	cout << "从 " << u << " 出发的边：" << endl;
	for (int i = head[u]; i != 0; i = edge[i].next) {
		cout << u << " -> " << edge[i].to << " 权重 = " << edge[i].w << endl;
	}
}

int main() {
	int n, m;
	cin >> n >> m;  // n个点，m条边
	
	// 读入无向图
	while (m--) {
		int a, b, c;
		cin >> a >> b >> c;
		add(a, b, c);  // a -> b
		add(b, a, c);  // b -> a（无向图加两次）
	}
	
	// 示例：遍历从1出发的边
	visit(1);
	
	return 0;
}
