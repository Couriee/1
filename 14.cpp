#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
vector<int>a;
int n ,mid;

bool check(int xx){
	for(int i=1;i<=n;i++){
		xx += a[i];
		if (xx<=0){
			return 0;
		}
	}
	return 1;
}

int bin(int l,int r){
	while(l <= r){
		mid = r + (l-r)/2;
		if(check(mid)){
			r = mid -1 ;
		}else{
			l = mid + 1;
		}
	
	}
	
	return l;
	
}



int main(){
	int x;	
	cin >> n;
	a.push_back(0);
	for(int i=1;i<=n;i++){
		cin >> x;
		a.push_back(x);
	}
	
	cout << bin(1,100000001);
	
	
	return 0;
}
