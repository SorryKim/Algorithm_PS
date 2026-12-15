// 셀프 넘버 / baekjoon_4673.cpp
// https://www.acmicpc.net/problem/4673

#include <iostream>
using namespace std;

bool check[10001];

int func(int n) {
	if (n < 10) {
		return n + (n % 10);
	}
	else if (n < 100) {
		int sum = 0;
		sum = n + ((n % 100) / 10) + ((n % 10) / 1);
		return sum;
	}
	else if (n < 1000) {
		int sum = 0;
		sum = n + ((n%1000)/100) + ((n % 100) / 10) + ((n % 10) / 1);
		return sum;
	}
	else if (n < 10000) {
		int sum = 0;
		sum = n + ((n % 10000) / 1000) + ((n % 1000) / 100) + ((n % 100) / 10) + ((n % 10) / 1);
		return sum;
	}
	else
		return 10001;

}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	for (int i = 0; i <= 10000; i++)
		check[i] = true;


	for (int i = 1; i <= 10000; i++) {
		int temp = func(i);
		if(temp > 10000)
			continue;
		check[temp] = false;
	}

	for (int i = 1; i <= 10000; i++) {
		if (check[i] == true)
			cout << i << "\n";
	}
	
}