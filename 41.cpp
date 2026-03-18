#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P12592
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

int t;
int a[26];

bool f(string s) {
	memset (a, 0, sizeof(a));
	for (auto d : s) a[d - 'a']++;
	
	int c = 0;
	for (int i = 0; i < 26; i++){
		if (a[i] % 2) c++;	
	} 
	return c <= 1;
}
signed main() {
	cin>>t;
	cin.ignore();
	
	while (t--) {
		string s;
		cin >> s;
		if (f(s)) cout << "Yes" << endl;
		else cout << "No" << endl;
	}
	return 0;
}
