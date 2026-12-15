// 선분 교차 2 / baekjoon_17387.cpp
// https://www.acmicpc.net/problem/17387

#include <iostream>
using namespace std;
int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;

    if (s == "N" || s == "n")
        cout << "Naver D2" << "\n";
    else
        cout << "Naver Whale" << "\n";
}