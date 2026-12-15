
#include <iostream>
#include <string>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	string a, b;
	cin >> a >> b;
	
	for (int i = b.size() - 1; i >= 0; i--) {
		int n1 = stoi(a);
		cout << n1 * (b[i] - '0')<< "\n";
	}

	cout << stoi(a) * stoi(b);
}