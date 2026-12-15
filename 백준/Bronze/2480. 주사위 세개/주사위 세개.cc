#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int A, B, C;
	cin >> A >> B >> C;
	
	if (A == B && B == C) {
		cout << 10000 + A * 1000;
	}

	else if (A == B && A != C) {
		cout << 1000 + A * 100;
	}

	else if (A == C && A != B) {
		cout << 1000 + 100 * C;
	}

	else if (B == C && A != C) {
		cout << 1000 + 100 * B;
	}
	else {
		cout << max(A, max(B, C)) * 100;
	}
	
}