#include <bits/stdc++.h>
//#define int long long
#define inf 0x3f3f3f3f
#define lowbit(x) ((x)&(-x))
#define IOS std::ios::sync_with_stdio(false),cin.tie(0),cin.tie(0)
#define endl '\n'
const int N = 1e6 + 10;
using namespace std;

int s[32][32];

int main() {
	int n,m;
	cin >> n >> m;
	s[0][1] = 1;
	for (int i = 1; i <= m; i++)
		for (int j = 1; j <= n; j++)
			if (j == 1)
				s[i][j] = s[i - 1][n] + s[i - 1][2];
			else if (j == n)
				s[i][j] = s[i - 1][1] + s[i - 1][n - 1];
			else
				s[i][j] = s[i - 1][j - 1] + s[i - 1][j + 1];
	cout << s[m][1] << endl;
	return 0;
}
