#include <bits/stdc++.h>
using namespace std;

map<int,int> a;
vector<int> ve;

int main(){
	map<int,int> b = a;  
	a[1]=100;
	map<int,int> c(a);
	map<int,int> d(a.begin(),a.end());
	
	ve.insert(ve.begin(),3);
	
	
	
	
	return 0;
}
