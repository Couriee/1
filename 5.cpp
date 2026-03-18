#include<bits/stdc++.h>
using namespace std;
int n,k,f[201][7];  
int main(){
	cin >> n >> k;
	for (int i=1;i<=n;i++) {
		f[i][1]=1;f[i][0]=1;
	}
	for (int x=2;x<=k;x++) {
		f[1][x]=0;f[0][x]=0;
	}  
	for (int i=2;i<=n;i++){
		for (int j=2;j<=k;j++){
			if (i>j) f[i][j]=f[i-1][j-1]+f[i-j][j];
			else f[i][j]=f[i-1][j-1];
		}
			
	}
	
	
	cout<<f[n][k];
	return 0;
}
