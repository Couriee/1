#include<iostream> 
#include<algorithm> 
#include<cmath>
#include<queue>
#include <vector>
#define int long long
#define all(x) x.begin(),x.end()
#define endl '\n'

#define for1(i,n) for(int i=0;i<n;i++)
#define for2(i,n) for(int i=1;i<=n;i++)
const int N = 1e6 + 10;
using namespace std;


bool ispe[N+10]; //ËØÊýÉ¸
vector<int> pa ;
void pes(){

	ispe[2] = 0;
	ispe[1] = 1;
	ispe[0] = 1;
	pa.push_back(2);
	for(int i = 2; i <N ; i++){
		if (!ispe[i]){
			pa.push_back(i); 
			for(int j = i*i;j< N;j += i){
				ispe[j] = 1;
				
			}
			
		} 
		
	}
	
	
	for (auto i:pa){
		if (i>1000) break;
		cout << i << endl;
	}
	
}
 

struct node{
	bool operator < (const node xx) const{return xx.y> y ;}
	
	int x;
	int y;
};

bool cmp(node xx,node yy){
	if (xx.x != yy.x) return xx.x < yy.x;
	return xx.y > yy.y;
} 

int gcd(int a,int b){
	return b?gcd(b,a%b):a;
}



string jinzhi(int x,int d){
	string  xx = ""; 
	while(x){
		xx += (char)(x%d+'0');
 		x/=d;
		 	
	 }
	reverse(all(xx));	
	return xx;
}

bool check(int x){return 1;}
void bin(int l,int r){
	int mid = (l+r)/2;
	if (check(mid)){
		r = mid - 1;
	}else{
		l = mid + 1;
	}	
}

priority_queue<int,vector<int>,greater<int>> pq; 

priority_queue<node> pe;

vector<node> arr;

signed main(){
	int i,j;
	std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	pq.push(11),pq.push(3),pq.push(4),pq.push(2);
	pe.push({1,11}),pe.push({1,3}),pe.push({1,4}),pe.push({1,1});

	arr.push_back({1,2}),arr.push_back({1,3}),arr.push_back({2,1}),arr.push_back({2,1});
	sort(all(arr),cmp);

	pes();
	

	return 0;
} 
