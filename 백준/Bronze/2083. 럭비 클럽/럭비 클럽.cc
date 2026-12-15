// 거짓말 / baekjoon_1043.cpp
// https://www.acmicpc.net/problem/1043

#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    string name;
    int age, weight;

    cin >> name >> age >> weight;

    while (name != "#" && age != 0 && weight != 0) {
        if (age > 17 || weight >= 80)
            cout << name << " Senior" << "\n";
        else
            cout << name << " Junior" << "\n";

        cin >> name >> age >> weight;
    }
}