// 피보나치 수 4/ baekjoon_10826.cpp
// https://www.acmicpc.net/problem/10826

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void Input() {
    
 
}

void Solve() {

  
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N, K;
    cin >> N >> K;

    int cnt = 0;
    bool b = false;
    for (int i = 1; i <= N; i++) {

        if (N % i == 0)
            cnt++;
        if (cnt == K) {
            cout << i;
            b = true;
            break;
        }
    }

    if (!b)
        cout << 0;
    
}