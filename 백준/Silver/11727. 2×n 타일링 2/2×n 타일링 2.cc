#include <iostream>
using namespace std;

long long arr[1001];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin >> n;

	arr[0] = 0;
	arr[1] = 1;
	arr[2] = 3;
	arr[3] = 5;
	arr[4] = 11;
	for (int i = 5; i <= 1000; i++) {
		arr[i] = (arr[i - 1] + arr[i - 2] * 2) % 10007;
	}

	cout << arr[n];
}