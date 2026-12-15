// 내려가기 / baekjoon_2096.cpp
// https://www.acmicpc.net/problem/2096

#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int a, b;
	cin >> a >> b;
	int value = a - a * 0.01 * b;

	if (value >= 100)
		cout << 0;
	else
		cout << 1;

}