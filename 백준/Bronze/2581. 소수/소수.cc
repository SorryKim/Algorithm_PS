#include <iostream>
#include <vector>
using namespace std;

int main() {
	int m, n;
	cin >> m;
	cin >> n;

	int sum = 0;
	int count = 0;
	int min = 0;
	int num = 0;

	for (int i = m; i <= n; i++) {
		num = 0;
		for (int j = 1; j <= i; j++) {
			if (i % j == 0)
				num++;
		}
		if (num == 2) {
			if (count == 0) {
				min = i;
				count++;
			}
			sum += i;
		}
		
	}

	if (count == 0)
		cout << -1;
	else {
		cout << sum << endl;
		cout << min << endl;
	}
}