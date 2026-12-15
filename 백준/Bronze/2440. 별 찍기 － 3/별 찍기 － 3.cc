#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int n;
	cin >> n;
	string s = "*";
	for (int i = n; i >= 1; i--) {
		string s1 = "";
		for (int j = 0; j < i; j++)
			s1 += s;
		cout << s1 << "\n";
	}
}