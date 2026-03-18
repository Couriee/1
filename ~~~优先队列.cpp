#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

struct node{
	int x;
	int y;	
}ar[N];


struct node1{
	bool operator <(const node1 &test)const{
		return test.x >x;
		
	
	}
	int x;
	int y;	
}ar1[N];


bool cmp(node a , node b){
	if (a.x!=b.x) return a.x < b.x;
	return a.y < b.y;
}

priority_queue<int> a;
priority_queue<int,vector<int>,greater<int>> b;
//降序的set
multiset<int,greater<int>> se;

multiset<node1> se1;




signed main(){
	int n;
	cin >> n;
	for(int i=1;i<=n;i++){
		ar[i] ={n-i,i}; 
	}
	sort(ar + 1,ar + n+1 ,cmp);
	
	for(int i=1;i<=n;i++){
		cout << ar[i].x <<endl; 
	}		
	
	
	for(int i=1;i<=n;i++){
		se1.insert({n-i,1});
	}
	
	auto it = se1.begin();
	while(it != se1.end()){
		cout << it->x << " "<< it->y <<endl;
		it ++;
	}
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
