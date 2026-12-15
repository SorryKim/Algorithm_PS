#include <iostream>
using namespace std;

int main() {
	int N;
	cin >> N;
	if (N == 1)
		exit(0);
	else {
		while (true) {
			for (int i = 2; i <= N; i++) {
				if (i == N) {
					cout << i << endl;
					exit(0);
				}
				else if (N % i == 0) {
					cout << i << endl;
					N = N / i;
					break;
				}
			}
		}
	}
}
