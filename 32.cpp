#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P1230
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}
priority_queue<int>s;

struct node{
	int t,v;
}a[505];

bool cmp(const node x,const node y){
	return x.t > y.t;
}

signed main(){
	int n,m;
	cin >> m >>n;
	for(int i = 1;i <= n;++ i)
		cin >> a[i].t;
	for(int i = 1;i <= n;++ i)
		cin >> a[i].v;
	sort(a + 1,a + 1 + n,cmp);
	int js = 1;
	
	for(int i = n;i >= 1;i --){
		while(a[js].t >= i){
			s.push(a[js].v);
			js ++;
		}
		if(!s.empty())
			s.pop();                 //此处的妙用 可以不使用 set[N] 了
	}
	while(!s.empty()){
		m -= s.top();
		s.pop();
	}
	cout << m << endl;
	return 0;
}
