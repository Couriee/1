#include<bits/stdc++.h>
using namespace std;
//"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"
// 2012 4 12 四
int d[13][32];
int main(){
	int a,b;
	cin >> a >> b;
	d[4][12] = 4;
	int be = 3;
	for(int i=4;i<=12;i++){
		for(int j=1;j<=31;j++){
			if (i==4&&j<=12){
				continue;
			}
			else if (i == 2){
				if (j>=30)
					continue;	
			}else if (i == 4 || i == 6|| i == 9|| i == 11){
				if (j>=31)
					continue;
			}
			be = (be + 1)%7;
			d[i][j] = be;
			//cout << be;
		}
	}
	switch(d[a][b]){
		case 0:
			cout << "Monday";
			break;
		case 1:
			cout << "Tuesday";
			break;
		case 2:
			cout << "Wednesday";
			break;
		case 3:
			cout << "Thursday";
			break;
		case 4:
			cout << "Friday";
			break;
		case 5:
			cout << "Saturday";
			break;
		case 6:
			cout << "Sunday";
			break;
		
		
	}
	
	
	
	
	
	
	return 0;	
}
