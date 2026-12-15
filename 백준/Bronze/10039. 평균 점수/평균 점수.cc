// 회전하는 큐 / baekjoon_1021.cpp
// https://www.acmicpc.net/problem/1021

#include <iostream>
#include <queue>
using namespace std;

int N, M;

void check(int& a) {
	if (a < 40)
		a = 40;
}
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	int arr[5];
	
	for (int i = 0; i < 5; i++) {
		cin >> arr[i];
		check(arr[i]);
	}

	int sum = 0;
	for (auto a : arr)
		sum += a;

	cout << sum / 5;
	
}