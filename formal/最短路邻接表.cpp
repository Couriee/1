#include<bits/stdc++.h>
using namespace std;
const int inf=INT_MAX/10;
const int NUM=1e5;
int d[NUM];
int pre[NUM];
bool done[NUM];
int n,m,s;
struct edge{
	int from,to,w;
	edge(int a,int b,int c){
		from=a,to=b,w=c;
	}
};
vector<edge>e[NUM];
struct s_node{//s_node的主要目的是解决spfa不稳定的问题,我们用了优先队列 
	//它将每个点到起点s的距离排序，从而bfs的时候每次都是
	//向外层 扩散都是以最小距离扩散 ，能稳定地得到最短路径。 
	int id;int s_d;
	s_node(int b,int c){
		id=b,s_d=c;
	} 
	bool operator<(const s_node&a)const{//排序的方式 
		return s_d>a.s_d;//默认为大顶堆 
	}
};
void print_path(int s,int t){
	if(s==t){
		printf("%d ",s);
		return ;
	}
	print_path(s,pre[t]);
	printf("%d ",t);
}
void dijkstra(int  s){
	//就是一个把点分为队列里面和队列外面的 bfs
	//最开始队列里面只有s，每次去外面找到和队列里的点最短的边的终点
	//然后放进队列里面，然后层层更新最短的边，每次都是最短，所以稳定 
	for(int i=1;i<=n;i++){
		d[i]=inf;done[i]=false;
	}
	d[s]=0;
	priority_queue<s_node>q;//优先队列 
	q.push(s_node(s,d[s]));
	while(!q.empty()){
		int u=q.top().id;q.pop();//top 
		if(done[u])continue;//已经在队内了，即访问了最短路的点就不用管了
		done[u]=true;//最短路径的点说明放入到队内拉 
		for(int i=0;i<e[u].size();i++){
			int v=e[u][i].to,w=e[u][i].w;
			if(done[v])continue;//同样已经在队内就不用管了
			if(d[v]>d[u]+w){
				d[v]=d[u]+w;
				pre[v]=u; 
				q.push(s_node(v,d[v]));//每个点只访问一次，所以肯定push和spfa不一样 
			} 
		} 
	} 
	print_path(s,n);
}
int main(){
	while(cin>>n>>m>>s){    
		int a,b,c;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=1;i<=m;i++){
			scanf("%d%d%d",&a,&b,&c);
			e[a].push_back(edge(a,b,c));
		} 
		dijkstra(s);
		for(int i=1;i<=n;i++){
			printf("%d ",d[i]);
		} 
	}
	return 0;
}
