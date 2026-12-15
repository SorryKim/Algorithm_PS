// 거짓말 / baekjoon_1043.cpp
// https://www.acmicpc.net/problem/1043

#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s = "";
    char arr[10] = { 'a','e','i','o','u','A','E','I','O','U' };

    getline(cin, s);
    while (s != "#") {
        int cnt = 0;
        for (int i = 0; i < s.length(); i++) {
            for (auto a : arr) {
                if (a == s[i])
                    cnt++;
            }
        }

        cout << cnt << "\n";
        getline(cin, s);
    }
}