#include <iostream>
using namespace std;

int main() {
	int t = 0;
	cin >> t;
	for (int i = 0; i < t; i++) {
		int a, b;
		cin >> a >> b;
		cout << "Case #" << i + 1 << ": " << a + b << "\n";
	}
}