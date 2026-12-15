// ABCDE / baekjoon_13023.cpp
// https://www.acmicpc.net/problem/13023

#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		if (s.size() >= 6 && s.size() <= 9)
			cout << "yes" << "\n";
		else
			cout << "no" << "\n";
	}
	
}