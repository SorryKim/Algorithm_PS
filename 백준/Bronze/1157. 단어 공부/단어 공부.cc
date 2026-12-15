#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
	int array[26] = { 0 };
	string s;
	cin >> s;

	// 문자열 대문자로 변환
	transform(s.begin(), s.end(), s.begin(), ::toupper);
	for (int i = 0; i < s.size(); i++) {
		char ch = s[i];
		int n = ch - 65;
		array[n] = array[n] + 1;
	}

	int index = 0;
	int max = array[0];

	// 최댓값 구하기
	for (int i = 0; i < 26; i++) {
		if (max < array[i]) {
			max = array[i];
			index = i;
		}
	}

	int count = 0;
	// 최댓값 중복 확인
	for (int i = 0; i < 26; i++) {
		if (max == array[i])
			count++;
	}

	if (count != 1) {
		cout << '?' << "\n";
	}
	else
		cout << char(index + 65) << "\n";

}