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

int n, m;
int arr[1111][1111];
int ans[N];

bool che(int x, int y) {
	for1(i, m) {
		if (arr[x][i] >= arr[y][i]) return false;
	}
	return true;
}

void solve() {
	cin >> n >> m;
	
	for2(i, n) {
		for1(j, m) {
			cin >> arr[i][j];
		}
	}
	
	for2(i, n) {
		ans[i] = 0;  
		
		for2(j, n) {
			if (i == j) continue;
			
			if (che(i, j)) {  
				if (ans[i] == 0 || j < ans[i]) {
					ans[i] = j; 
				}
			}
		}
	}
	
	for2(i, n) {
		cout << ans[i] << endl;
	}
}

signed main() {
	IOS;
	int t = 1;
	while (t--) {
		solve();
	}
	return 0;
}
