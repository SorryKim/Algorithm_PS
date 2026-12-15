// 친구 / baekjoon_1058.cpp
// https://www.acmicpc.net/problem/1058

#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int sum1 = 0;
	int sum2 = 0;

	for (int i = 0; i < 2; i++) {
		int a, b, c, d;
		cin >> a >> b >> c >> d;
		if (i == 0)
			sum1 = a + b + c + d;
		else
			sum2 = a + b + c + d;

	}

	sum1 > sum2 ? cout << sum1 : cout << sum2;

}