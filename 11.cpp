#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6 + 10;
using namespace std;

int s[200][200];
int ss[200][200];
//矩形 二维前缀和 
int main() {
	int n;
	char c;
	int ans = 0;
	cin >> n;

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cin >> c;
			if (c == 'B') {
				s[i][j] = 1;
			}
		}
	}


	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			ss[i][j] = s[i][j] + ss[i][j - 1] + ss[i - 1][j] - ss[i - 1][j - 1];
		}
	}
	


	for (int i = 1 ; i <= n ; i++) {
		for (int j = 1 ; j <= n ; j++) {
			for (int a = i ; a <= n ; a++) {
				for (int b = j ; b <= n ; b++) {
					int t;
					t = ss[a][b] - ss[i-1][j-1] -(ss[i-1][b]-ss[i-1][j-1]) -(ss[a][j-1]-ss[i-1][j-1]);
					if (!t) {
						
						ans++;
					
					}
					
					
					
				}
			}
		}
	}




	cout  << ans ;




	return 0;
}
