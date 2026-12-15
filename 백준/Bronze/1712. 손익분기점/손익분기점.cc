#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	int profit = c - b;

	if (b > c) {
		cout << -1 << endl;
		exit(0);
	}

	if (profit <= 0) {
		cout << -1 << endl;
		exit(0);
	}

	int num = (a / profit) + 1;
	if (a > 2100000000 or b > 2100000000 or c > 2100000000) {
		cout << -1 << endl;
		exit(0);
	}

	cout << num << endl;

}