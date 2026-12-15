#include <iostream>
#include <fstream>
#include <string>
#include <stack>
using namespace std;

int main() {
	string str;
	while (true) {
		stack<char> s;
		getline(cin, str);
		if (str.size() == 1 && str[0] == '.')
			break;

		bool b = true;

		for (int i = 0; i < str.size(); i++) {
			if (str[i] == '(')
				s.push('(');
			else if (str[i] == '[')
				s.push('[');
			else if (str[i] == ')') {
				if (s.empty()) {
					b = false;
					break;
				}
				else if (s.top() != '(') {
					b = false;
					break;
				}
				else
					s.pop();
			}
			else if (str[i] == ']') {
				if (s.empty()) {
					b = false;
					break;
				}
				else if (s.top() != '[') {
					b = false;
					break;
				}
				else
					s.pop();
			}
		}

		if (b) {
			if (!s.empty())
				cout << "no" << endl;
			else
				cout << "yes" << endl;
		}
		else
			cout << "no" << endl;
	}
}