#include <iostream>
#include <string>
#include <sstream>
using namespace std;

string swap(string &s) {
	char ch = s[0];
	s[0] = s[2];
	s[2] = ch;
	return s;
}

int main()
{
	string s1, s2;
	cin >> s1 >> s2;

	swap(s1);
	swap(s2);

	int a, b;
	stringstream ssInt1(s1);
	ssInt1 >> a;
	stringstream ssInt2(s2);
	ssInt2 >> b;

	
	if (a >= b)
		cout << a << endl;
	else
		cout << b << endl;

}