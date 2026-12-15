#include <iostream>
#include <cmath>
using namespace std;
const long long M = 1234567891;

int main() {
	int l;
	cin >> l;
	string str;
	cin >> str;

	long long result = 0;
	long long pow = 1;
	// (a+b)%n == {(a%n) + (b%n)}%n
	// (a-b)%n == {(a%n) - (b%n)}%n
	// (a*b)%n == {(a%n) * (b%n)}%n
	for (int i = 0; i < l; i++) {
		result = (result + (str[i] - 'a' + 1) * pow) % M;
		pow = (pow * 31) % M;
	}

	cout << result;
}