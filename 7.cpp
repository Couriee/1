#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define endl '\n'
#define IOS std::ios::sync_with_stdio(false);std::cin.tie(0);

const int N = 4e5 + 11;
using namespace std;
int f[N];

int head[N], ne[N], e[N];
int cnt;
int city[N];
int ans[N];

map<int, bool> book;

void add(int a, int b) {
	e[cnt] = b;
	ne[cnt] = head[a];
	head[a] = cnt++;
}

void init() {
	for (int i = 1; i < N; i++)
		f[i] = i, head[i] = -1;
}

int  find(int x) {
	if (f[x] != x) {
		return  f[x] = find(f[x]);
		//d[x]+=d[f[x]];
		//f[x]=t;
	}
	return f[x];
}

bool merge(int a, int b) {
	int na = find(a);
	int nb = find(b);
	if (na != nb) {
		f[na] = nb;
		return 1;
	}
	return 0;
}



signed main() {
	IOS;
	init();
	//	memset(head,-1,sizeof head);
	int sum = 0;
	int n, m;
	cin >> n >> m;

	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		a++, b++;
		add(a, b);
		add(b, a);
	}

	int k;
	cin >> k;
	for (int i = 1; i <= k; i++)
		cin >> city[i], city[i]++, book[city[i]] = 1;

	for (int i = 1; i <= n; i++) {
		if (book[i] == 0) {
			for (int j = head[i]; j != -1; j = ne[j]) {
				if (book[e[j]] == 0)
					merge(i, e[j]);
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		if (book[i] == 0 && f[i] == i)
			sum++;
	}

	for (int i = k; i >= 1; i--) {

		int u = city[i];
		ans[i] = sum;
		sum++;
		book[u] = 0;

		for (int j = head[u]; j != -1; j = ne[j]) {

			if (book[e[j]] == 0) {
				if (merge(u, e[j]))
					sum--;
			}

		}


	}
	ans[0] = sum;

	for (int i = 0; i <= k; i++) {

		cout << ans[i] << endl;


	}



	//return 0;




}
