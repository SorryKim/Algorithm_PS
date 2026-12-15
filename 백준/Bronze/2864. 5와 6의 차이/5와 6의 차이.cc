// 수 묶기 / baekjoon_1744.cpp
// https://www.acmicpc.net/problem/1744

#include <iostream>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

string s1, s2;

void input() {
    cin >> s1 >> s2;
}

void solve() {
    
    string s1_max, s1_min, s2_max, s2_min;
    s1_max = s1;
    s1_min = s1;
    s2_max = s2;
    s2_min = s2;

    for (int i = 0; i < s1.length(); i++) {
        if (s1[i] == '5' || s1[i] == '6') {
            s1_max[i] = '6';
            s1_min[i] = '5';
        }
    }

    for (int i = 0; i < s2.length(); i++) {
        if (s2[i] == '5' || s2[i] == '6') {
            s2_max[i] = '6';
            s2_min[i] = '5';
        }
    }
    
    int max1 = stoi(s1_max);
    int max2 = stoi(s2_max);
    int min1 = stoi(s1_min);
    int min2 = stoi(s2_min);

    cout << min1 + min2 << " " << max1 + max2 << "\n";
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    input();
    solve();

}