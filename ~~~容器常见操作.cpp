#include <bits/stdc++.h>
using namespace std;
int x,len1,len2;

map<int,int> a;
vector<int> ve;
deque<int> dq ;  //平替list/queue 支持随机访问

string s1,s2;


int main(){
	map<int,int> b = a;  
	a[1]=100;
	map<int,int> c(a);
	map<int,int> d(a.begin(),a.end());
	
	ve.insert(ve.begin(),3);
	dq.push_back(x);
	dq.push_front(x);
	dq.pop_back();
	dq.pop_front();
	dq.front();
	dq.back();
	//dq[i];  随机访问
	dq.size();
	dq.empty();
	
	s1 = "123";
	s2 = "123";
	s1.compare(1,len1,s2,2,len2);  //12 是下标  子串比较
	
	reverse(s1.begin(),s1.end());
	
	return 0;
}
