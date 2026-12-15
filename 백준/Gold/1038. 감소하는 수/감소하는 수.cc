// 감소하는 수 / baekjoon_1038.cpp
// https://www.acmicpc.net/problem/1083

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int N;
int temp;
long long result[10000];

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	cin >> N;

	// 0 ~ 9는 감소하는 수
	for (int i = 0; i < 10; i++)
		result[i] = i;

	temp = 10;

	for (int i = 1; i <= 10000; i++) {
		for (int j = 0; j < result[i] % 10; j++) {
			result[temp] = result[i] * 10 + j;
			temp++;
		}
	}

	if (N > 1022)
		cout << -1;
	else
		cout << result[N];
}