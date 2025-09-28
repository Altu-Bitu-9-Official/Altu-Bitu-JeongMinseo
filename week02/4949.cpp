#include <iostream>
#include <stack>
#include <string>
using namespace std;
//스택으로 풀었음
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	string str;

	while (true) {
		//str.clear(); //string 초기화 	
		getline(cin, str); //string형의 getline함수 사용
		if (str == ".") break;
		string ans = "yes"; //default
		stack <char> s; //스택 생성

		for (int i = 0; i < str.size(); i++) {
			char c = str[i];

			if (c == '(' || c == '[') {
				s.push(c);
			}
			else if (c == ')') {
				if (!s.empty() && s.top() == '(') {
					s.pop(); //yes
				}
				else {
					ans = "no";
					break;
				}
			}
			else if (c == ']') {
				if (!s.empty() && s.top() == '[') {
					s.pop(); //yes
				}
				else {
					ans = "no";
					break;
				}
			}
		}
		if (!s.empty()) ans = "no";
		cout << ans << '\n';
	}
	return 0;
}