#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//B3773
void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}

vector<string> ss;
map<char,int> ma;

int i = 0;
int j = 0;
int mmin = inf;

int cou(int a, int b){
	int ans = 0;
	for(int i=a;i<=b;i++){
		ans += ss[i].size();
		
	}
	
	return ans;
	
}


signed main(){
	int n;
	string x;

	cin >> n;
	//cin >> x;
	getline(cin,x);  // 输入是第一行12 第二行字符串 第一个作用是吃掉换行符
	getline(cin,x);
		
	stringstream xx(x);
	
	while(xx >> x){
		ss.push_back(x);
	}
	
	
	for(auto i : ss[0]) ma[i]++; 
	
//	for(auto i : ma) cout << i.first << i.second;
	
	
	while(j<n-1){
		if (ma.size()==26){
			
			mmin = min(cou(i,j),mmin);
			
			for(auto ii : ss[i]) {
				ma[ii]--;
				if(ma[ii]==0) ma.erase(ii);   ////   常见错误 是 ma[1] = 0 此时 键值仍然存在 得手动删除erase
			} 
			i ++ ;		
		}
		
		j++;
		for(auto ii : ss[j]) ma[ii]++; 
	
		int f = 0;
		for(auto ii : ss[i]) {
			if(ma[ii]<=1) f = 1;
		} 
		
		if (!f){
			for(auto ii : ss[i]) {
				ma[ii]--;
				if(ma[ii]==0) ma.erase(ii);
			} 
			i ++ ;
		}
	}
	
	
	
	
	cout << mmin;	
	
//	cout << i << "  " << j;
	
	return 0;
}
