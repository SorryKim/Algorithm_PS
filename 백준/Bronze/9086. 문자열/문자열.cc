// 이항 계수 2 / baekjoon_11051.cpp
// https://www.acmicpc.net/problem/11051

#include <iostream>
using namespace std;



int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int t;
	cin >> t;

	for (int i = 0; i < t; i++) {
		string s;
		cin >> s;
		cout << s[0] << s[s.size() - 1] << "\n";

	}
	
}