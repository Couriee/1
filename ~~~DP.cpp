#include <bits/stdc++.h>
using namespace std;

/*
  ===============================================
  动态规划（DP）常用模板
  适合算法竞赛或项目直接套用
  覆盖10种常见类型
  ===============================================
 */

/* 1. 线性 DP - 最长上升子序列 (LIS) */
void linearDP() {
	vector<int> a = {1,3,2,5,4};
	int n = a.size();
	vector<int> dp(n,1); // dp[i] = LIS以i结尾长度
	for(int i=0;i<n;i++)
		for(int j=0;j<i;j++)
			if(a[j]<a[i]) dp[i]=max(dp[i],dp[j]+1);
	cout<<"LIS长度:"<<*max_element(dp.begin(),dp.end())<<endl;
}

/* 2. 区间 DP - 矩阵连乘/石子合并 */
void intervalDP() {
	int n = 5;
	vector<int> arr = {0,1,2,3,4,5}; // 示例长度 n+1
	vector<vector<int>> dp(n, vector<int>(n,0));
	for(int len=2;len<n;len++){
		for(int i=0;i+len<n;i++){
			int j=i+len;
			dp[i][j]=INT_MAX;
			for(int k=i+1;k<j;k++)
				dp[i][j]=min(dp[i][j],dp[i][k]+dp[k][j]+arr[i]*arr[k]*arr[j]);
		}
	}
	cout<<"区间DP结果:"<<dp[0][n-1]<<endl;
}

/* 3. 0-1 背包 */
void knapsack01() {
	int n=3,W=10;
	vector<int> w={3,4,5}, v={30,50,60};
	vector<int> dp(W+1,0);
	for(int i=0;i<n;i++)
		for(int j=W;j>=w[i];j--)
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
	cout<<"0-1 背包最大价值:"<<dp[W]<<endl;
}

/* 4. 完全背包 */
void knapsackComplete() {
	int n=3,W=10;
	vector<int> w={3,4,5},v={30,50,60};
	vector<int> dp(W+1,0);
	for(int i=0;i<n;i++)
		for(int j=w[i];j<=W;j++)
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
	cout<<"完全背包最大价值:"<<dp[W]<<endl;
}

/* 5. 树形 DP - 树上最大独立集 */
vector<vector<int>> g;
vector<int> f0,f1;
void dfsTreeDP(int u,int fa){
	f0[u]=0; f1[u]=1;
	for(int v:g[u]){
		if(v==fa) continue;
		dfsTreeDP(v,u);
		f0[u]+=max(f0[v],f1[v]);
		f1[u]+=f0[v];
	}
}
void treeDP() {
	int n=5;
	g.assign(n+1,{});
	f0.resize(n+1); f1.resize(n+1);
	// 示例建图
	g[1].push_back(2); g[2].push_back(1);
	g[1].push_back(3); g[3].push_back(1);
	g[2].push_back(4); g[4].push_back(2);
	g[2].push_back(5); g[5].push_back(2);
	dfsTreeDP(1,0);
	cout<<"树形DP结果:"<<max(f0[1],f1[1])<<endl;
}

/* 6. 数字 DP 模板 - 统计位数/数字条件 */
int dpDigit[20][2];
int dfsDigit(vector<int> &digits,int pos,int tight){
	if(pos==digits.size()) return 1;
	if(dpDigit[pos][tight]!=-1) return dpDigit[pos][tight];
	int res=0;
	int limit=tight?digits[pos]:9;
	for(int d=0;d<=limit;d++)
		res+=dfsDigit(digits,pos+1,tight&&(d==limit));
	return dpDigit[pos][tight]=res;
}

/* 7. 状态压缩 DP - TSP/集合问题 */
void stateCompressDP() {
	int n=4;
	vector<vector<int>> cost={{0,1,2,3},{1,0,4,5},{2,4,0,6},{3,5,6,0}};
	int N=1<<n;
	vector<vector<int>> dp(N, vector<int>(n,INT_MAX/2));
	dp[1][0]=0; // 起点
	for(int mask=1;mask<N;mask++)
		for(int u=0;u<n;u++)
			if(mask&(1<<u))
				for(int v=0;v<n;v++)
					if(!(mask&(1<<v)))
						dp[mask|(1<<v)][v]=min(dp[mask|(1<<v)][v], dp[mask][u]+cost[u][v]);
	int ans=INT_MAX;
	for(int i=0;i<n;i++) ans=min(ans, dp[N-1][i]);
	cout<<"状态压缩DP结果:"<<ans<<endl;
}

/* 8. 序列计数 DP - 爬楼梯/组合数 */
void sequenceDP() {
	int n=10;
	vector<int> dp(n+1,0);
	dp[0]=1;
	for(int i=1;i<=n;i++)
		for(int k=1;k<=2;k++)
			if(i>=k) dp[i]+=dp[i-k];
	cout<<"爬楼梯方式数:"<<dp[n]<<endl;
}

/* 9. LCS - 最长公共子序列 */
void LCS() {
	string s1="abcde", s2="ace";
	int n=s1.size(), m=s2.size();
	vector<vector<int>> dp(n+1, vector<int>(m+1,0));
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++)
			dp[i][j]= (s1[i-1]==s2[j-1])?dp[i-1][j-1]+1:max(dp[i-1][j], dp[i][j-1]);
	cout<<"LCS长度:"<<dp[n][m]<<endl;
}

/* 10. 区间合并/最优 DP */
void mergeIntervalDP() {
	int n=4;
	vector<int> arr={0,1,2,3,4};
	vector<vector<int>> dp(n+1, vector<int>(n+1,INT_MAX));
	for(int i=0;i<=n;i++) dp[i][i]=0;
	for(int len=2;len<=n;len++)
		for(int i=0;i+len<=n;i++){
		int j=i+len;
		for(int k=i+1;k<j;k++)
			dp[i][j]=min(dp[i][j], dp[i][k]+dp[k][j]+arr[i]*arr[k]*arr[j]);
	}
	cout<<"区间合并DP结果:"<<dp[0][n]<<endl;
}

int main(){
	linearDP();
	intervalDP();
	knapsack01();
	knapsackComplete();
	treeDP();
	// 数字DP需要初始化dpDigit
	vector<int> digits={1,2,3}; // 示例
	memset(dpDigit,-1,sizeof(dpDigit));
	cout<<"数字DP示例:"<<dfsDigit(digits,0,1)<<endl;
	stateCompressDP();
	sequenceDP();
	LCS();
	mergeIntervalDP();
}
