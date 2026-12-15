#include <iostream>
using namespace std;

int main() {

	int a, b, v;
	cin >> a >> b >> v;

	double day_f = double(v - a) / double(a - b);
	int day_i = day_f;

	if (day_f - day_i == 0)
		cout << day_i + 1 << endl;
	else
		cout << day_i + 2 << endl; 
}