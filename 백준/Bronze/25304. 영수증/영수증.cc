// N과 M (12) / baekjoon_15666.cpp
// https://www.acmicpc.net/problem/15666

#include <iostream>
#include <algorithm>

#include <vector>
#include <queue>
#include <string>
using namespace std;

int X, N, a, b;
int sum = 0;

void Input() {

    cin >> X;
    cin >> N;

    for (int i = 0; i < N; i++) {
        int a, b;
        cin >> a >> b;
        sum += a * b;
    }

    if (sum == X)
        cout << "Yes" << "\n";
    else
        cout << "No" << "\n";
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);
   
    Input();
}