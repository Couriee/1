#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'

// 二分
const int N = 1e5+10;
using namespace std;

vector<int> a;
vector<int> b;
int n,m,x,mid;

bool check(int t){
	int d = abs(m-n);
	
	
	
	
	
	
	return 1;
}

int bin(int l,int r){
	while(l <= r){
		mid = (l+r)>>1;
		if (check(mid)){
			r = mid;
		}else{
			l = mid + 1;
		}
	}
	
	return mid;
}



int main(){
	
	cin >> n >> m;
	a.push_back(0);
	b.push_back(0);
	for(int i=1;i<=n;i++){
		cin >> x;
		a.push_back(x);
	}
	for(int i=1;i<=m;i++){
		cin >> x;
		b.push_back(x);
	}	
	
	//sort(a.begin(),a.end(),greater<int>());
	sort(a.begin(),a.end());
	sort(b.begin(),b.end());
		
	
	
	
	
	return 0;
}
