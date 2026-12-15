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
    double a, b, c;
    cin >> a >> b >> c;

    int result = max(a * b / c, a / b * c);

    cout << result;
    
}