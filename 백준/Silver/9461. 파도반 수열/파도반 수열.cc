#include <iostream>
using namespace std;

long long arr[101] = { 0 };

int main() {

	arr[0] = 0;
	arr[1] = 1;
	arr[2] = 1;
	arr[3] = 1;
	arr[4] = 2;
	arr[5] = 2;
	arr[6] = 3;
	arr[7] = 4;
	arr[8] = 5;
	arr[9] = 7;
	arr[10] = 9;

	for (int i = 11; i <= 100; i++) {
		arr[i] = arr[i - 1] + arr[i - 5];
	}



	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int N;
	cin >> N;
	for (int i = 0; i < N; i++) {
		int num;
		cin >> num;
		cout << arr[num] << "\n";
	}
}