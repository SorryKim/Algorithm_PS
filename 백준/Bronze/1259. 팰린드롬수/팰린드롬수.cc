#include <iostream>
using namespace std;

int main(){
	string s;
	while (cin >> s) {
		if (s == "0")
			exit(0);

		if (s[s.size() - 1] == '0') {
			cout << "no" << endl;
			continue;
		}

		bool b = true;
		for (int i = 0; i < s.size() / 2; i++) {
			if (s[i] != s[s.size() - i - 1]) {
				b = false;
				break;
			}
		}
		if (b == true)
			cout << "yes" << endl;
		else
			cout << "no" << endl;


	}
}