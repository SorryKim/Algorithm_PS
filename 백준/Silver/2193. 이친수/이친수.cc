// baekjoon_2193
// https://www.acmicpc.net/problem/2193

#include <iostream>
using namespace std;

long long arr[91];
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int N;
	cin >> N;
	arr[0] = 0;
	arr[1] = 1;
	arr[2] = 1;
	for (int i = 3; i <= 90; i++) {
		arr[i] = arr[i - 1] + arr[i - 2];
	}

	cout << arr[N];
}