string text = "Hello World C++ Programming";
stringstream ss(text);
string word;

// 自动按空格分割，提取每个单词
while (ss >> word) {
	cout << word << endl;
}


