#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

bool compare(int a, int b) {
	if (a < b)
		return false;
	if (a == b)
		return false;
	else
		return true;
}

int main() {
	string s;
	cin >> s;

	vector<int> v;

	for (int i = 0; i < s.size(); i++) {
		char ch = s[i];
		v.push_back((int)ch - '0');
	}
	sort(v.begin(), v.end(), compare);

	for (auto a : v) {
		cout << a;
	}
}