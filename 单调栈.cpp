#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 3e6+10;
using namespace std;
stack<int>s;
int a[N];
int b[N];

/*
  5
  1 4 2 3 5

  
 */

int main(){
	int n,x,t;
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	s.push(1);	
	for(int i=2;i<=n;i++){
		
		
		
		while (a[i] > a[s.top()]){
			t = s.top();
			s.pop();
			b[t] = i;
			
			if (!s.size()) break;
			
		}
				
		s.push(i);

	
	
		
	}
	
	
	for(int i=1;i<=n;i++){
		cout << b[i] << ' ';
	}
	
	
	
	
	return 0;
}
