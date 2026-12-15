// 수 묶기 / baekjoon_1744.cpp
// https://www.acmicpc.net/problem/1744

#include <iostream>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

int L,P;
int arr[6];

void input() {

    cin >> L >> P;
    for (int i = 1; i <= 5; i++) {
        cin >> arr[i];
    }

}

void solve() {
    
    for (int i = 1; i <= 5; i++) {
        arr[i] -= L * P;
        cout << arr[i] << " ";
    }
    
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    input();
    solve();

}