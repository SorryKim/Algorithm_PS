// 이항 계수 2 / baekjoon_11051.cpp
// https://www.acmicpc.net/problem/11051

#include <iostream>
using namespace std;

char fn(char ch) {
	int value = 'A' - 'a';
	if (ch >= 'A' && ch <= 'Z') {
		ch -= value;
	}
	else
		ch += value;

	return ch;
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	string s;
	cin >> s;
	
	for (int i = 0; i < s.size(); i++) {
		s[i] = fn(s[i]);
	}
	
	cout << s;
}