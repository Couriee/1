#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 2e2 + 10;
using namespace std;

int s[N];
int d[N];
int v[N];

int dr[2] = {-1,1};

queue<int> q;

/*
  
  5 1 5
  3 3 1 2 5
	  
  2 1 2
  1 1
  
 */
int main(){
	int n,a,b,t,f;

	cin >> n >> a >> b;
	for(int i=1;i<=n;i++){
		cin >> s[i];
	}
	q.push(a);
	while(1){
		t = q.front();
		q.pop();
		
		

		if(t == b){
			f = 1;
			break;
		}
		

		for(int i=0;i<=1;i++){
			if (t+dr[i]*s[t]>0&&t+dr[i]*s[t]<=n){
				
				
				if (v[t]){
					continue;
				}
				v[t] = 1;
				
				if (s[t] == 0){
					continue;
				}
				
				
				q.push(t+dr[i]*s[t]);
				d[t+dr[i]*s[t]] = d[t]+1; 
			}
			
			
		}
	
	}
	
	if (!f)
		cout << -1;
	else
		cout << d[b];
	
	
	
	

}
