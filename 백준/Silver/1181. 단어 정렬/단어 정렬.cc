#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool compare(string s1, string s2) {
	
	if (s1.size() == s2.size()) {
		for (int i = 0; i < s1.size(); i++) {
			if (s1[i] != s2[i])
				return s1[i] < s2[i];
		}
	}

	return s1.size() < s2.size();
}

int main() {
	int num;
	string str;
	vector<string> v;
	cin >> num;
	for (int i = 0; i < num; i++) {
		cin >> str;
		v.push_back(str);
	}
	sort(v.begin(), v.end(), compare);

	for (int i = 0; i < num; i++) {
		if (i >= 1 && v[i] == v[i - 1]) {
			continue;
		}
		else
			cout << v[i] << "\n";
	}
	
}