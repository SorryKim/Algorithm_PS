#include <iostream>
using namespace std;

double calc(double distance) {
	double i = 1;
	double result;
	while (true) {
		if (distance < i * i)
			break;
		i++;
	}
	if (distance == (i - 1) * (i - 1)) {
		result = 2 * (i - 1) - 1;
	}
	else if (distance < ((i - 1) * (i - 1) + i * i) / 2) {
		result = 2 * (i - 1);
	}
	else {
		result = 2 * i - 1;
	}
	return result;
}

int main() {
	int T;
	double x, y;
	double distance;
	double result;
	cin >> T;
	for (int i = 0; i < T; i++) {
		cin >> x >> y;
		distance = y - x;
		result = calc(distance);
		cout << result << endl;
	}
}