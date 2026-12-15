// 보석 도둑 / baekjoon_1202.cpp
// https://www.acmicpc.net/problem/1202

#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);      

    int n;
    cin >> n;
    long long arr[46];
    
    arr[0] = 0;
    arr[1] = 1;
    arr[2] = 1;

    for (int i = 3; i <= 45; i++) {
        arr[i] = arr[i - 1] + arr[i - 2];
    }

    cout << arr[n];

}