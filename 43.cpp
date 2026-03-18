#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P14543
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}
// 最小子串是 2 或者3
signed main(){
	int n;
	int ans = 0;
	string s;
	cin >> n;
	cin >> s;
	
	for(int i=0;i<n;i++){
		
		int k=0;
		while(s[i]==s[i-1]||s[i]==s[i-2]){
			
			s[i]+=1;
			if(s[i]=='z'+1)
				s[i]='a';
			while(s[i]==s[i+1]||s[i]==s[i+2]){
				s[i]+=1;
				if(s[i]=='z'+1)
					s[i]='a';
			}
			k=1;
		}
		ans=ans+k;
	}
	
	cout << ans << endl ;
	cout << s;
	
	
	
	return 0;
}
