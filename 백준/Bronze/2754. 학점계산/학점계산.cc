// 이항 계수 2 / baekjoon_11051.cpp
// https://www.acmicpc.net/problem/11051

#include <iostream>
using namespace std;



int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	string s;
	cin >> s;
	if (s == "A+")
		cout << "4.3";
	if (s == "A0")
		cout << "4.0";
	if (s == "A-")
		cout << "3.7";

	if (s == "B+")
		cout << "3.3";
	if (s == "B0")
		cout << "3.0";
	if (s == "B-")
		cout << "2.7";

	if (s == "C+")
		cout << "2.3";
	if (s == "C0")
		cout << "2.0";
	if (s == "C-")
		cout << "1.7";

	if (s == "D+")
		cout << "1.3";
	if (s == "D0")
		cout << "1.0";
	if (s == "D-")
		cout << "0.7";
	if (s == "F")
		cout << "0.0";
	
}