#include <iostream>
using namespace std;

string check(int a, int b, int c) {
	int max;
	if (a > b && a > c)
		max = a;
	else if (b > c && b > a)
		max = b;
	else if (c > a && c > b)
		max = c;
	else
		return "wrong";

	if (max == a) {
		if (max > b + c)
			return "wrong";
		else if (max * max == b * b + c * c)
			return "right";
		else
			return "wrong";
	}
	else if (max == b) {
		if (max > a + c)
			return "wrong";
		else if (max * max == a * a + c * c)
			return "right";
		else
			return "wrong";
	}
	else {
		if (max > a + b)
			return "wrong";
		else if (max * max == a * a + b * b)
			return "right";
		else
			return "wrong";
	}

	
}
int main() {

	while (true) {
		int a, b, c;
		cin >> a >> b >> c;
		if ((a == 0 && b == 0) && c == 0)
			break;
		string result = check(a, b, c);
		cout << result << endl;
	}

}