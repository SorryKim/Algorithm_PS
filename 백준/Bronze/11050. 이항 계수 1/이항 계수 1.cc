#include <iostream>
using namespace std;

int main() {
	int n, k;
	cin >> n >> k;

	int adx = 1;
	int ady = 1;
	for (int i = n; i > n-k; i--) {
		adx *= i;
	}
	for (int i = 1; i <= k; i++) {
		ady *= i;
	}
	int result = adx/ady;
	cout << result;
}