#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P4133

//如果x大于前m−1个斐波那契数之和  剪枝优化

void deb(int x,int y){
	cout << endl;
	
	cout << "______" << x << "   "<< y << "______"; 
	
	cout << endl;
}

int n;
vector<int> arr;
map<pair<int,int>,int> ma;

int s[100];

int dfs(int t,int re){
	
	if (t == n) return 1;
	if (re >= 89) return 0;
	if (t + s[89] - s[re - 1] <  n) return 0;
	
	
	if (ma[make_pair(t,re)]) return ma[make_pair(t,re)];
	
	int res = 0 ;
	
	if(t + arr[re] <= n){
		res += dfs(t + arr[re],re + 1);
	}
	res += dfs(t ,re + 1);

	ma[make_pair(t,re)] = res;
	
	return res;

	
	
	
}

signed main(){
	cin >> n;
	int a = 1;
	int b = 1;
	int t;
	s[1] = 1;
	s[2] = 1;
	arr.push_back(1);
	for(int i=3;i<=89;i++){
		t = a + b;
		a = b;
		b = t;
		s[i] = s[i-1] + t;
		
		arr.push_back(t);
	}
	
	
	
	
	cout << dfs(0,0) << endl;
	
//	cout << arr[3];
	

	return 0;
}
