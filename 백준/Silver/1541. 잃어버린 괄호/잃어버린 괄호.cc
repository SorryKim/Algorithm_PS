// 잃어버린 괄호 / baekjoon_1541.cpp
// https://www.acmicpc.net/problem/1541

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	string s;
	vector<int> v;

	cin >> s;
	string temp = "";
	int result = 0;
	bool b = false;

	for (int i = 0; i < s.size(); i++) {

		if (s[i] >= '0' && s[i] <= '9') {
			temp += s[i];
		}
		else if (s[i] == '-') {
			if (b == false) {
				result += stoi(temp);
				temp = "";
				b = true;
			}
			else {
				result -= stoi(temp);
				temp = "";
				b = true;
			}
		}
		else if (s[i] == '+') {
			if (b == false) {
				result += stoi(temp);
				temp = "";
			}
			else {
				result -= stoi(temp);
				temp = "";
			}
		}

		if (i == s.size() - 1) {
			if (b) {
				result -= stoi(temp);
			}
			else {
				result += stoi(temp);
			}
		}
	
	}

	cout << result;
}