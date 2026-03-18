#include <bits/stdc++.h>
using namespace std;

/*
  set / unordered_set 模板
  
  set            : 有序集合（红黑树） O(log n)
  unordered_set  : 无序集合（哈希表） O(1) 平均
  
  特点：
  元素唯一
  自动去重
 */

int main(){
	
	// 创建
	set<int> s;
	unordered_set<int> us;
	
	// 插入
	s.insert(3);
	s.insert(1);
	s.insert(2);
	s.insert(2); // 自动去重
	
	us.insert(5);
	us.insert(7);
	
	// 遍历
	cout<<"set: ";
	for(auto x:s) cout<<x<<" ";
	cout<<endl;
	
	cout<<"unordered_set: ";
	for(auto x:us) cout<<x<<" ";
	cout<<endl;
	
	// 查找
	if(s.find(2)!=s.end())
		cout<<"2存在"<<endl;
	
	if(us.count(5))
		cout<<"5存在"<<endl;
	
	// 删除
	s.erase(1);
	us.erase(7);
	
	// 大小
	cout<<"set size="<<s.size()<<endl;
	cout<<"unordered_set size="<<us.size()<<endl;
	
	// 判空
	if(s.empty()) cout<<"set为空"<<endl;
	
	// set特有：获取最小值
	cout<<"最小值 "<<*s.begin()<<endl;
	
	// set特有：获取最大值
	cout<<"最大值 "<<*s.rbegin()<<endl;
	
	// set特有：lower_bound
	auto it=s.lower_bound(2); // 第一个 >=2
	if(it!=s.end())
		cout<<"lower_bound "<<*it<<endl;
	
	// set特有：upper_bound
	it=s.upper_bound(2); // 第一个 >2
	if(it!=s.end())
		cout<<"upper_bound "<<*it<<endl;
	
	// 清空
	s.clear();
	us.clear();
	
	// 算法题常见：去重
	vector<int> a={1,2,2,3,3,4};
	set<int> unique_set(a.begin(),a.end());
	
	cout<<"去重: ";
	for(auto x:unique_set) cout<<x<<" ";
	cout<<endl;
	
	return 0;
}
