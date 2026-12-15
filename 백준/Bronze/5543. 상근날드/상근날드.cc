// 로봇 청소기  / baekjoon_14503.cpp
// https://www.acmicpc.net/problem/14503

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int a, b, c, d, e;
	cin >> a >> b >> c >> d >> e;
	int burger[3];
	int beverage[2];

	burger[0] = a;
	burger[1] = b;
	burger[2] = c;
	beverage[0] = d;
	beverage[1] = e;

	sort(burger, burger + 3);
	sort(beverage, beverage + 2);

	cout << burger[0] + beverage[0] - 50;


}