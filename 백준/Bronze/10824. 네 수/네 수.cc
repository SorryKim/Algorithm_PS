// 재귀함수가 뭔가요? / baekjoon_17478.cpp
// https://www.acmicpc.net/problem/17478

#include <iostream>
#include <string>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string a, b, c, d;

    cin >> a >> b >> c >> d;

    string s1 = a + b;
    string s2 = c + d;


    cout << stoll(s1) + stoll(s2) << "\n";
}