// 이항 계수 2 / baekjoon_11051.cpp
// https://www.acmicpc.net/problem/11051

#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	bool check[30] = { false, };

	for (int i = 0; i < 28; i++) {
		int num;
		cin >> num;
		check[num - 1] = true;
	}
	

	for(int i = 0; i < 30; i++) {
		if (check[i] == false)
			cout << i + 1 << "\n";
	}
}