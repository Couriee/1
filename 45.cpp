#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P1628
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

multiset<string> se ;
vector<string> arr ;

signed main(){
	int n;
	cin >> n;
	for(int i=0;i<n;i++){
		string x;
		cin >> x;
		arr.push_back(x);
	}
	
	string xx;
	cin >> xx;
	
	for (auto i : arr){
		if (i.find(xx)==0)
			se.insert(i);
	}	
	
	for (auto i : se){
		cout << i<< endl;
	}
	
	
	
	return 0;
}
