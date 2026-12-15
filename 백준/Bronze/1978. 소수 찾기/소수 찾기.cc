#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n;
	int num;
	int count = 0;
	vector<int> v;

	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> num;
		v.push_back(num);
	}

	for (auto a : v) {
		if (a == 1) {
			count++;
			continue;
		}
		for (int i = 2; i < a; i++) {
			if (a % i == 0) { // 소수가 아닌 경우
				count++;
				break;
			}
		}
	}

	cout << n - count << endl;
}