#include <iostream>
#include <vector>
using namespace std;

string reverse(string& s) {
	int size = s.size();
	char ch;

	for (int i = 0; i < size / 2; i++) {
		ch = s[i];
		s[i] = s[size - i - 1];
		s[size - 1 - i] = ch;
	}

	return s;
}

int main() {
	string s1, s2;
	vector<int> v;
	int result, carry = 0;
	cin >> s1 >> s2;

	int size1 = s1.size();
	int size2 = s2.size();

	s1 = reverse(s1);
	s2 = reverse(s2);



	if (size1 >= size2) {

		for (int i = 0; i < size2; i++) {
			result = (s1[i] - '0') + (s2[i] - '0') + carry;
			if (result >= 10) {
				carry = 1;
				result -= 10;
			}
			else
				carry = 0;
			v.push_back(result);
		}

		for (int i = size2; i < size1; i++) {
			result = (s1[i] - '0') + carry;
			if (result >= 10) {
				carry = 1;
				result -= 10;
			}
			else
				carry = 0;
			v.push_back(result);
		}

		if (carry == 1)
			v.push_back(1);
	}

	if(size2 > size1) {
		for (int i = 0; i < size1; i++) {
			result = (s1[i] - '0') + (s2[i] - '0') + carry;
			if (result >= 10) {
				carry = 1;
				result -= 10;
			}
			else
				carry = 0;
			v.push_back(result);
		}
		for (int i = size1; i < size2; i++) {
			result = (s2[i] - '0') + carry;
			if (result >= 10) {
				carry = 1;
				result -= 10;
			}
			else
				carry = 0;
			v.push_back(result);
		}
		if (carry == 1)
			v.push_back(1);
	}


	int size = v.size();
	for (int i = 0; i < size; i++) {
		cout << v.back();
		v.pop_back();
	}

}