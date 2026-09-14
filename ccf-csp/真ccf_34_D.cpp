#include <bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define lowbit(x) ((x) & (-x))
#define all(a) a.begin(), a.end()
#define IOS std::ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define for1(i, n) for (int i = 0; i < n; i++)
#define for2(i, n) for (int i = 1; i <= n; i++)
#define for3(i, n, a) for (int i = a; i <= n; i++)
#define for4(i, n, a, b) for (int i = a; i <= n; i += b)
#define for11(i, n) for (int i = n; i >= 0; i--)
#define for22(i, n) for (int i = n; i >= 1; i--)
#define for33(i, n, a) for (int i = n; i >= a; i--)
#define for44(i, n, a, b) for (int i = n; i >= a; i -= b)
#define endl '\n'
#define pb push_back
const int N = 2e5 + 10;
using namespace std;
int gcd(int a, int b) {
	return b ? gcd(b, a % b) : a;
}
int lcd(int a, int b) {
	return a / gcd(a, b) * b;
}
void deb(int x) {
	cout <<"__________"<< x <<"__________"<< endl;
}
// ————————————————————————————————————————————————————————————————
int a[1111]; // 固定成本
int b[1111]; // 边际成本
int dp[1111][44444];
vector<int> G[1111];
vector<int> sum[1111]; // 每个仓库的前缀和

void solve() {
	int n, m, k;
	cin >> n >> m >> k;
	for1(i, n) {
		cin >> a[i] >> b[i];
	}
	for1(i, m) {
		int ta, tb;
		cin >> ta >> tb;
		G[tb].push_back(ta); // 若输入是1-based，改为 G[tb-1].push_back(ta)
	}
	for1(i, n) {
		sort(all(G[i]), greater<int>());
	}
	// 计算前缀和
	for1(i, n) {
		sum[i].resize(G[i].size());
		for1(j, G[i].size()) {
			if (j)
				sum[i][j] = G[i][j] + sum[i][j-1];
			else
				sum[i][j] = G[i][j];
		}
	}
	// DP
	for1(i, n) {
		for1(j, 40001) { // 费用从0到40000
			// 不选当前仓库
			dp[i][j] = dp[i-1][j];
			// 选当前仓库的 z+1 个货物
			for (int z = 0; z < (int)G[i].size(); z++) {
				int cost = a[i] + b[i] * (z + 1); // 固定成本 + 边际成本 * 数量
				if (j >= cost) {
					int profit = sum[i][z] - cost; // 净利润
					dp[i][j] = max(dp[i][j], dp[i-1][j - cost] + profit);
				}
			}
		}
	}
	// 找最小花费使得净利润 >= k
	for1(i, 40001) {
		if (dp[n-1][i] >= k) {
			cout << i << endl;
			return;
		}
	}
}

signed main() {
	IOS;
	int t = 1;
	// cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
