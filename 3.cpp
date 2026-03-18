#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e5+10;
using namespace std;
struct dit{
	int a;
	int b;
	int x;
	int y;
}a[N];

int main(){
	int n,x,y;
	int s = -1;
	cin >> n;
	for(int i=0;i<n;i++){
		cin >> a[i].a >>a[i].b >>a[i].x >>a[i].y ;
	}
	cin >> x >> y;
		
	for(int i=n;n>=0;i--){
		if (x>=a[i].a&&x<=a[i].a+a[i].x&&y>=a[i].b&&y<=a[i].b+a[i].y) {
			
			s = i + 1;
			break;
		}
	}
	

	
	cout << s;
	
	return 0;
	
}
