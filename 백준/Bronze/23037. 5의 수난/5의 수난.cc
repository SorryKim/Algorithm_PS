// 이항 계수 2 / baekjoon_11051.cpp
// https://www.acmicpc.net/problem/11051

#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	
	string s;
	cin >> s;
	long long sum = 0;
	for (int i = 0; i < s.size(); i++) {
		int a = s[i] - '0';
		sum += a * a * a * a * a;
		
	}

	cout << sum;
}