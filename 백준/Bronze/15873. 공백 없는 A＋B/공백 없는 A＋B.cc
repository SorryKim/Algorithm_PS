// 모독 / baekjoon_16678.cpp
// https://www.acmicpc.net/problem/16678

#include <iostream>
#include <algorithm>
#include <vector>
#include <string_view>
using namespace std;


int main() {

    //ios::sync_with_stdio(false);
    //cin.tie(NULL);
    string s;
    cin >> s;

    int a, b;

    if (s.length() == 2) {
        a = s[0] - '0';
        b = s[1] - '0';
    }

    else if (s.length() == 3) {
        if (s[1] == '0') {
            a = 10;
            b = s[2] - '0';
        }
        else {
            a = s[0] - '0';
            b = 10;
        }

    }

    else {
        a = 10;
        b = 10;
    }

    cout << a + b;
}