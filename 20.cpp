#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//B4200

unordered_map<string,int> ma;

void f(string x){
	string res = "";
	char te = '1';
	for(int i=0;i<x.size();i++){
		if (x[i] != te) res = res + x[i];
		te = x[i];
	}
	
	ma[res]++;
	//cout << res << endl;
}

int main(){
	int n;
	int num = -1;
	string ans;
	string x;
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> x;
		f(x);
	}
	
	for (auto i : ma){
		if (i.second > num) ans = i.first,num = i.second; 
		//cout << i.first << endl; 
	}
	cout << ans;
	
	return 0;
}
