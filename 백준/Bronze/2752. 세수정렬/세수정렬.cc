// 로봇 청소기  / baekjoon_14503.cpp
// https://www.acmicpc.net/problem/14503

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int a, b, c;
	cin >> a >> b >> c;
	int arr[3];

	arr[0] = a;
	arr[1] = b;
	arr[2] = c;

	sort(arr, arr + 3);

	for (auto a : arr) {
		cout << a << " ";
	}
}