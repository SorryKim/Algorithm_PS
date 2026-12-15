// 치즈/ baekjoon_2636.cpp
// https://www.acmicpc.net/problem/2636

#include <iostream>
#include <queue>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int n;
	cin >> n;
	long long sum = 0;
	for (int i = 1; i <= n; i++) {
		sum += i;
	}

	cout << sum;
}