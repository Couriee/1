#include <bits/stdc++.h>
using namespace std;

struct Item {
	int a;  // 降序
	int b;  // 升序
	int c;  // 降序
};

bool cmp(const Item& x, const Item& y) {
	if(x.a != y.a) return x.a > y.a;
	// b升序
	if(x.b != y.b) return x.b < y.b;
	// c降序
	return x.c > y.c;
}

int main() {
	vector<Item> v = {{3,1,5}, {3,2,4}, {2,3,3}, {3,1,4}};
	
	sort(v.begin(), v.end(), cmp);
	
	for(auto& item : v) {
		cout << "(" << item.a << "," << item.b << "," << item.c << ") ";
	}
	// 输出：(3,1,5) (3,1,4) (3,2,4) (2,3,3)
	
	return 0;
}
