// 거짓말 / baekjoon_1043.cpp
// https://www.acmicpc.net/problem/1043

#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;



int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s1, s2;
    cin >> s1 >> s2;

    if (s1.length() < s2.length()) 
        cout << "no\n";
    else
        cout << "go\n";
}