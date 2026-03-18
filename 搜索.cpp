#include <bits/stdc++.h>
using namespace std;

int dfs(int t){   // 一般返回的是 结束时/整体 的最大值
	
	int f = max(dfs(t-1),dfs(t-2));
			
	return f;
}


