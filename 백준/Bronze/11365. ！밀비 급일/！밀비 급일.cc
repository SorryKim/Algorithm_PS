// 세 용액 / baekjoon_2473.cpp
// https://www.acmicpc.net/problem/2473

#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    
    while (true) {
        string str;
        getline(cin, str);


        if (str == "END")
            break;
        reverse(str.begin(), str.end());
        cout << str << "\n";
    }
    
}