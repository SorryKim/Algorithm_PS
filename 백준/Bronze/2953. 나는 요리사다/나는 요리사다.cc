// 물통 / baekjoon_2251.cpp
// https://www.acmicpc.net/problem/2251

#include <iostream>
using namespace std;


int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	int arr[5][4];

	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 4; j++) {
			cin >> arr[i][j];
		}
	}

	int index = 0;
	int score = 0;
	for (int i = 0; i < 5; i++) {
		int temp = 0;
		for (int j = 0; j < 4; j++) {
			temp += arr[i][j];
		}

		if (score < temp) {
			score = temp;
			index = i;
		}
	}


	cout << index + 1 << " " << score << "\n";
}