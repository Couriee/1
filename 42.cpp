#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//B2165

void deb(int x){
	cout << endl;
	cout << "______" << x << "______"; 
	cout << endl;
}

stack<char> st;  
bool flag;      

signed main(){
	IOS;
	int n;
	cin >> n;
	
	while(n--){
		string x;
		cin >> x;
		
		while(!st.empty()) st.pop();
		flag = true;  
		
		for (auto i : x){
			if (i == '(' || i == '[' || i == '{') {
				st.push(i);
			} else {
				if (st.empty()) {
					flag = false;  
					break;
				}
				
				char top = st.top();
				if ((i == ')' && top == '(') ||
					(i == ']' && top == '[') ||
					(i == '}' && top == '{')) {
					st.pop();
				} else {
					flag = false;
					break;
				}
			}
		}
		
		if (flag && st.empty()) {
			cout << "YES" << endl;
		} else {
			cout << "NO" << endl;
		}
	}
	
	return 0;
}
