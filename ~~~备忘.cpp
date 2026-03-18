#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <string>
#include <queue>
#include <stack>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6+10;
using namespace std;
//

int gcd(int a,int b){return b?gcd(b,a%b):a;}
int lcd(int a,int b){return a*b/gcd(a,b);}

signed main(){
	!!!!!!!万能头
	进制转换
	
	cmath 
	ceil(x) 上取整
	round(x)  四舍五入
	asin(x)
	sin(x)
	sin(M_PI/2) // 1
	fmod(a,b) 浮点数取模：
	exp(x) 指数
	
	
	//auto it = mp.find(1);
	
	// 算法题常见：去重
	vector<int> a={1,2,2,3,3,4};
	set<int> unique_set(a.begin(),a.end());
	
	
	
	
	
	return 0;
}
