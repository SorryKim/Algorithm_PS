#include <iostream>
using namespace std;


int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int n;
	cin >> n;
	
	int result = 1;

	for (int i = 1; i <= n; i++) {
		result *= i;
	}
	
	cout << result;
}