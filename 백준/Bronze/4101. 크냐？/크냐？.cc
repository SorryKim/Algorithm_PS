#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int a, b;

	while (true) {
		cin >> a >> b;
		if (a == 0 && b == 0)
			break;
		string result = (a > b) ? "Yes" : "No";
		cout << result << "\n";
	}
	
}