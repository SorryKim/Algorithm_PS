// 거짓말 / baekjoon_1043.cpp
// https://www.acmicpc.net/problem/1043

#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s1;
    getline(cin, s1);
    
    int N = stoi(s1);

    for (int i = 1; i <= N; i++) {
        string s;
        getline(cin, s);
        cout << i << ". " << s << "\n";
    }
}