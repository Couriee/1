#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//P1515
int te[20] = {0,990,1010,1970,2030,2940,3060,3930,4060,4970,5030,5990,6010,7000,-1};
vector<int> se;

int d[100];
int num = 14;

void deb(int x){
	cout << endl;
	
	cout << "______" << x << "______"; 
	
	cout << endl;
}


signed main(){
	int a,b,n,x;
	
	for(int i=0;te[i]!=-1;i++) se.push_back(te[i]);
	se.push_back(9000);
	
	cin >> a >> b >> n;
	for(int i=0;i<n;i++){
		cin >> x;
		num++;
		se.push_back(x);
	}
	
	d[0] = 1; 
	
	sort(se.begin(),se.end());
	
	auto i = se.begin();	
	
	int cn = 0;
	while(i != se.end()){
		
		auto aa =  lower_bound(se.begin(),se.end(),*i+a);
		auto bb =  upper_bound(se.begin(),se.end(),*i+b);
		
		for(auto j=aa;j!=bb;j++){
			d[j-se.begin()] += d[cn];
			//cout << j-se.begin() << "---";
			//cout << 	d[j-se.begin()];
			//deb(aa-se.begin());
			//deb(bb-se.begin());
		}
		
		i++;
		cn++;
	}


	cout << d[num-1];
	
	
	
	return 0;
}
