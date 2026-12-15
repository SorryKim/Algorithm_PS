// 세 용액 / baekjoon_2473.cpp
// https://www.acmicpc.net/problem/2473

#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    
    long long a, b, c;
    cin >> a >> b >> c;

    if (a + b >= 2 * c) {
        cout << a + b - 2 * c;
    }
    else {
        cout << a + b;
    }
    
}