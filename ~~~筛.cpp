#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e8+10;
using namespace std;
bool a[N+1];
vector<int> aa;

int s[N];


void ai(int n){
	a[1] = 1,a[2] = 0,a[0] = 1;

	
	for(int i=2;i<=n;i++){
		if(!a[i]){
			
			aa.push_back(i);
			
			for(int j=i*i;j<=n;j+=i){
				a[j] = 1;
			
			}
			
		}
		
	}

	
}



int main(){
	int n,m;
	cin >> n >> m;
	ai(n);
	
	for(int i=1;i<=m;i++){
		cin >> s[i];
	
	}
	
	
	aa.push_back(0);
	for(int i=1;i<=m;i++){
		cout << aa[s[i]] << endl;	
	}
	
	
	
	
	
//	cout << a[12];
	
	return 0;
}
