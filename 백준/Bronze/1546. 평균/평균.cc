#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	float *array = new float[n];
	
	float max = array[0];

	for (int i = 0; i < n; i++) {
		float score;
		cin >> score;
		array[i] = score;
		if (max < array[i])
			max = array[i];
	}

	float sum = 0;
	for (int i = 0; i < n; i++) {
		array[i] = (array[i] / max) * 100;
		sum += array[i];
	}

	float avg = sum / n;
	cout << avg << endl;
	delete array;
}