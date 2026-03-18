#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P2392
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}
int ans = 0;
multiset<int> se;
int dp[30];


/*
  
  3 2 2 1	
  2 4 3
  5
  4 3
  6
  
  
 */

signed main(){
	int a,b,c,d,te;
	cin >> a >> b >> c >>d;
	
	for(int i=1;i<=a;i++){
		cin >> te;
		se.insert(te);
	}
	
	se.insert(0);
	
	auto it = se.rbegin();
	auto it2 = se.rbegin() ;
	
	
	while(1){
		
		auto it = se.rbegin();
		auto it2 = se.rbegin() ;
		it2 ++;

		
		
		cout << *it2;
		if (*it2 == 0){
			ans += *it;
			break;
		}
		
		
		ans += min(*it ,*it2); 
		
		auto xx =se.end();
		se.erase(--xx);
		se.erase(--xx);
		
		if (*it - *it2)
		se.insert(*it - *it2);
		
		
		
	}	

	
	cout << se.size() << *se.rbegin();

	
	
	
	
	
	
	
	cout << ans;
	
	
	
	
	
	
	
	return 0;
}
