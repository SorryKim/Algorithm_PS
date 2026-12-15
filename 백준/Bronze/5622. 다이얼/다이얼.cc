// 다이얼  / baekjoon_5622.cpp
// https://www.acmicpc.net/problem/5622

#include <iostream>
#include <string>
using namespace std;

int change(char ch) {

	switch (ch)
	{
	case 'A':
		return 3;
		break;
	case 'B':
		return 3;
		break;
	case 'C':
		return 3;
		break;
	case 'D':
		return 4;
		break;
	case 'E':
		return 4;
		break;
	case 'F':
		return 4;
		break;
	case 'G':
		return 5;
		break;
	case 'H':
		return 5;
		break;
	case 'I':
		return 5;
		break;
	case 'J':
		return 6;
		break;
	case 'K':
		return 6;
		break;
	case 'L':
		return 6;
		break;
	case 'M':
		return 7;
		break;
	case 'N':
		return 7;
		break;
	case 'O':
		return 7;
		break;
	case 'P':
		return 8;
		break;
	case 'Q':
		return 8;
		break;
	case 'R':
		return 8;
		break;
	case 'S':
		return 8;
		break;
	case 'T':
		return 9;
		break;
	case 'U':
		return 9;
		break;
	case 'V':
		return 9;
		break;
	case 'W':
		return 10;
		break;
	case 'X':
		return 10;
		break;
	case 'Y':
		return 10;
		break;
	case 'Z':
		return 10;
		break;
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	
	string s;
	cin >> s;

	int sum = 0;

	for (auto a : s) {
		sum += change(a);
	}

	cout << sum;
}