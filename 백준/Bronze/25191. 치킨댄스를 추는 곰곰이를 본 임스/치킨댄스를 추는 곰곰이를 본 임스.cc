// 선분 교차 2 / baekjoon_17387.cpp
// https://www.acmicpc.net/problem/17387

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int arr[1001][3];
void Input() {
    

}


void Solve() {

}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    int a, b;
    cin >> N >> a >> b;

    int result = 0;

    result = a / 2 + b;
    result = min(N, result);

    cout << result << "\n";
   

    
}