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
int n,m,t;
int op,a,b;
int s[N];
int tmp[N];

void solve() {
	cin>>n>>m>>t;
	for(int i=0;i<n*m;i++){
		cin>>s[i];
	}
	while(t--){
		cin>>op>>a>>b;
		if(op==1){
			n=a;
			m=b;
		}else if(op==2){
			for(int i=0;i<n;i++){
				for(int j=0;j<m;j++){
					tmp[j*n+i]=s[i*m+j];
				}
			}
			for(int i=0;i<n*m;i++){
				s[i]=tmp[i];
			}
			int tt=n;
			n=m;
			m=tt;
		}else if(op==3){
			cout<<s[a*m+b]<<endl;
		}
	}
	
	
	
	
}

signed main() {
	IOS;
	int t = 1;
	//    cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}

