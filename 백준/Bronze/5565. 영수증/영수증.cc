// 최솟값 / baekjoon_10868.cpp
// https://www.acmicpc.net/problem/10868

#include <iostream>
#include <algorithm>
using namespace std;

void Input() {

    
}

void Solve() {

}

int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int cost;
    int arr[9];

    cin >> cost;
    int sum = 0;
    for (int i = 0; i < 9; i++) {
        int num;
        cin >> num;
        sum += num;
    }

    cout << cost - sum << "\n";
    
}