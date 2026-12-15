// 보물 / baekjoon_1026.cpp
// https://www.acmicpc.net/problem/1026

#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int t;
	cin >> t;

	int a = 0;
	int b = 0;
	int c = 0;

	while (true) {
		if (t >= 300) {
			a = t / 300;
			t = t % 300;
		}

		if (t < 300 && t >= 60) {
			b = t / 60;
			t = t % 60;
		}

		
		c = t / 10;
		t = t % 10;
		if (t < 10)
			break;
	}

	if (t != 0)
		cout << -1;
	else
		cout << a << " " << b << " " << c;

}