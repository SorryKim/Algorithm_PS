// baekjoon_1312
// https://www.acmicpc.net/problem/1312

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int array[10];
	int T;
	cin >> T;

	while (T--) {
		for (int i = 0; i < 10; i++) {
			int num;
			cin >> num;
			array[i] = num;
		}
		sort(array, array + 10);
		cout << array[7] << "\n";
	}

}