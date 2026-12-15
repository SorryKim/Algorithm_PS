// 버블 소트 / baekjoon_1517.cpp
// https://www.acmicpc.net/problem/2493

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;


int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int hour, min;
	int time;

	cin >> hour >> min;
	cin >> time;

	if (time + min < 60) {
		cout << hour << " " << min + time;
	}
	else {
		int addHour = (min + time) / 60;
		int addMin = (min + time) % 60;
		hour = (addHour + hour) % 24;
		cout << hour << " " << addMin;
	}
	
}