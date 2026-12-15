#include <iostream>
#include <string>
#include <sstream>
#include <vector>
using namespace std;

int main() {

	int t;
	cin >> t;
	while (t--) {
		string s;
		cin >> s;

		string s1 = "";
		string s2 = "";


		bool b = true;

		for (int i = 0; i < s.length(); i++) {
			if (s[i] == ',') {
				b = false;
				continue;
			}

			if (b) {
				s1 += s[i];
			}
			else {
				s2 += s[i];
			}
		}


		int n1 = stoi(s1);
		int n2 = stoi(s2);

		cout << n1 + n2 << "\n";
	}
}