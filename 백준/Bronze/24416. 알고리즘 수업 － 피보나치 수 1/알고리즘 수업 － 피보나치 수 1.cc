// 정사각형 / baekjoon_1485.cpp
// https://www.acmicpc.net/problem/1485

#include <iostream>
using namespace std;

int cnt1 = 1;
int cnt2 = 0;

long long fib(long long n) {
	
	if (n == 1 or n == 2)
		return 1;
	else {
		cnt1++;
		return (fib(n - 1) + fib(n - 2));
	}
}

long long fibonacci(long long n) {
	long long f[41];
	f[1] = 1;
	f[2] = 1;

	for (int i = 3; i <= n; i++) {
		f[i] = f[i - 1] + f[i - 2];
		cnt2++;
	}

	return f[n];
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	
	int n;
	cin >> n;

	fib(n);
	fibonacci(n);

	cout << cnt1 << " " << cnt2;
	
}