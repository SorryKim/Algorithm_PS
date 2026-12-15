#include <iostream>
#include <algorithm>
using namespace std;

bool compare(int a, int b) {
	return a < b;
}
int main() {
	int n;
	cin >> n;
	int* arr = new int[n];
	for (int i = 0; i < n; i++) {
		int num;
		cin >> num;
		arr[i] = num;
	}

	sort(arr, arr + n,compare);

	for (int i = 0; i < n; i++) {
		cout << arr[i] << "\n";
	}
}