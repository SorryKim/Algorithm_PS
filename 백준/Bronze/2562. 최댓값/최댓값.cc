#include <iostream>

using namespace std;

int main() {
	int num;
	int* array = new int[9];
	int maxValue = 0;
	int maxIndex = 0;
	for (int i = 0; i < 9; i++) {
		cin >> num;
		array[i] = num;
	}
	maxValue = array[0];
	for (int i = 1; i < 9; i++) {
		if (maxValue < array[i]) {
			maxValue = array[i];
			maxIndex = i;
		}
	}
	cout << maxValue << "\n";
	cout << maxIndex +1 << endl;
}