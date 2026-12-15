// 행렬 제곱  / baekjoon_10830.cpp
// https://www.acmicpc.net/problem/10830

#include<iostream>
#include<string>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int n;
	string s = "";
	cin >> n;

	for (int i = 0; i < n; i++) {
		s += '*';
	}

	for (int i = 0; i < n; i++) {
		cout << s << "\n";
		s[i] = ' ';
	}
}