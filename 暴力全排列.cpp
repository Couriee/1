#include <bits/stdc++.h>
using namespace std;



int main() {
	vector<int> arr = {2,2,1,2,44};
	sort(arr.begin(),arr.end());
	do{
		for(auto i : arr) 
			cout << i;
		cout << endl;
	}while(next_permutation(arr.begin(),arr.end()));
	
	


}
