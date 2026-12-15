// 선분 교차 2 / baekjoon_17387.cpp
// https://www.acmicpc.net/problem/17387

#include <iostream>
#include <vector>
#include <string>
using namespace std;


void Input() {
    

}


void Solve() {

}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    while (n--) {
        string s;
        cin >> s;
        
        for (int i = 0; i < s.length(); i++) {
            s[i] = tolower(s[i]);
        }

        cout << s << "\n";
    }
   
}