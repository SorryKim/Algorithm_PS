// 버블 소트 / baekjoon_1517.cpp
// https://www.acmicpc.net/problem/2493

#include <iostream>
using namespace std;


int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int a, b;
	int t;
	cin >> t;
	for (int i = 0; i < t; i++) {
		cin >> a >> b;
		cout << a + b << "\n";
	}
}