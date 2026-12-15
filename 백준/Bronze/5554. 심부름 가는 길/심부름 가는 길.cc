// 동전 1 / baekjoon_2293.cpp
// https://www.acmicpc.net/problem/2293

#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int a, b, c, d;
	cin >> a >> b >> c >> d;

	int sum = a + b + c + d;

	cout << sum / 60 << "\n";
	cout << sum % 60;
}