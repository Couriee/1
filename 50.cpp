#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//easy 树的高度
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

struct tr{
	int l;
	int r;
	
}t[N];

int dfs(int x){
	if (!x) return 0;
	
	
	
	return max(dfs(t[x].l) + 1,dfs(t[x].r) + 1);
}

signed main(){
	int n;
	cin >> n;
	for(int i=1;i<=n;i++){
		int a,b;
		cin>> a >>b;
		t[i].l = a;
		t[i].r = b;
	}
	cout << dfs(1);
	
	
	
	
	return 0;
}
