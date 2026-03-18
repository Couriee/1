#include <bits/stdc++.h>
using namespace std;

/*
  C++ string 常用函数模板
  创建/访问/拼接/查找/删除/替换/子串/转换/遍历
 */

int main(){
	
	// 创建
	string s1="hello",s2("world"),s3(5,'a'); // aaaaa
	cout<<s1<<" "<<s2<<" "<<s3<<endl;
	
	// 访问
	cout<<s1[0]<<" "<<s1.at(1)<<endl;
	s1[0]='H';
	
	// 长度
	cout<<s1.size()<<" "<<s1.length()<<endl;
	
	// 判空
	if(s1.empty()) cout<<"empty\n";
	
	// 拼接
	string s4=s1+" "+s2;
	s1+="!!!";
	cout<<s4<<" "<<s1<<endl;
	
	// 比较
	if(s1==s2) cout<<"equal\n";
	cout<<s1.compare(s2)<<endl;
	
	// 查找
	string text="hello world";
	int pos=text.find("world");
	if(pos!=string::npos) cout<<pos<<endl;
	cout<<text.rfind("o")<<endl;
	
	// 子串
	cout<<text.substr(0,5)<<endl;
	
	// 插入
	string str="abcd";
	str.insert(2,"XYZ");
	cout<<str<<endl;
	
	// 删除
	str.erase(2,3);
	cout<<str<<endl;
	
	// 替换
	string s="hello world";
	s.replace(6,5,"C++");
	cout<<s<<endl;
	
	// 首尾字符
	string a="abcdef";							!!!
	cout<<a.front()<<" "<<a.back()<<endl;          
	
	// 遍历
	for(char c:a) cout<<c<<" ";
	cout<<endl;
	
	// 反转
	reverse(a.begin(),a.end());
	cout<<a<<endl;
	
	// 排序
	sort(a.begin(),a.end());
	cout<<a<<endl;
	
	// 字符串→数字
	string num="12345";
	int x=stoi(num);                           !!!!!!!!!!!!!!!!!!!!!!!
	cout<<x+5<<endl;
	
	// 数字→字符串
	int y=678;
	string s_num=to_string(y);
	cout<<s_num<<endl;
	
	// split 示例                                  
	string data="apple,banana,orange";						!!!
	stringstream ss(data);
	string token;s
	while(getline(ss,token,',')) cout<<token<<endl;   
	
	// C字符串
	const char* cstr=s1.c_str();
	cout<<cstr<<endl;
	
	// resize
	string r="abc";
	r.resize(5,'x');
	cout<<r<<endl;
	
	// swap
	string A="AAA",B="BBB";
	A.swap(B);
	cout<<A<<" "<<B<<endl;
	
	// push/pop
	string p="abc";
	p.push_back('d');
	cout<<p<<endl;
	p.pop_back();
	cout<<p<<endl;
	
	return 0;
}
