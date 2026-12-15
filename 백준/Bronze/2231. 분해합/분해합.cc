#include <iostream>
#include <string>

using namespace std;

int main() {
	int n;
	cin >> n;
	
	for (int i = 1; i < n; i++) {
		int sum = i;
		string str = to_string(i);
		for (int j = 0; j < str.size(); j++) {
			int num = str[j] - '0';
			sum += num;
		}
		if (n == sum) {
			cout << i;
			exit(0);
		}
	}

	cout << 0;
}