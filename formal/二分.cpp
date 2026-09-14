
bool check(int t) {
	int ans = 0;
	for (int i = 1; i <= n; i++) {
		if (t <= a[i]) {
			ans += b[i] * (a[i] / t);
		}
		
		//	cout << a[i] <<"  " << b[i]<<" " <<t <<endl;
	}
	// cout << "___________" << ans << endl;
	if (ans >= m)
		return 1;
	
	return 0;
}

int bin(int l, int r) {
	int mid;
	while (l <= r) {
		mid = (l + r) / 2;
		if (check(mid)) {
			l = mid + 1;
			
		} else {
			r = mid - 1;
		}
	}	
	//~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
	//~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
	//~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
	//只有这一个地方是需要考虑的，其他地方都是模板
	return r;  // 是r还是l 取决于 check中的查找成功时是 +1 还是 -1
	//  +1说明答案是在左边，结束时是r l 所以是r
}
