#include <bits/stdc++.h>
using namespace std;

int main() {
	string s = "hello world c++ programming";
	stringstream ss(s);
	string word;
	
	while(ss >> word) {
		cout << word << endl;
	}
	return 0;
}
