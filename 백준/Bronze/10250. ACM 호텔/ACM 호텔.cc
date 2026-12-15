#include <iostream>
#include <string>
#include <stdio.h>
using namespace std;

int main() {
	int t = 0;
	int h, w, n;
	int div, reminder;

	cin >> t; // 반복 횟수
	for (int i = 0; i < t; i++) {
		cin >> h >> w >> n;
		div = n / h;
		reminder = n % h;

		if (reminder == 0) {
			reminder = h;
			div = n / h - 1;
		}

		printf("%d",reminder);
		printf("%02d", div+1);
		cout << endl;
	}

}