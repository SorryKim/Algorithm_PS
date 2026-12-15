// 물통 / baekjoon_2251.cpp
// https://www.acmicpc.net/problem/2251

#include <iostream>
using namespace std;


int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int arr[7];

	int sum = 0;
	int minV = 987654321;
	bool b = false;
	for (int i = 0; i < 7; i++) {
		cin >> arr[i];
		if (arr[i] % 2 == 1) {
			b = true;
			minV = min(minV, arr[i]);
			sum += arr[i];
		}
	}
	if (b) {
		cout << sum << "\n";
		cout << minV << "\n";
	}
	else
		cout << -1 << "\n";
}