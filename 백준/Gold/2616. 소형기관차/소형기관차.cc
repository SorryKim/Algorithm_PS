// 소형기관차 / baekjoon_2616.cpp
// https://www.acmicpc.net/problem/2616

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int N, M;
int arr[50001];

void Input() {

    for (int i = 0; i <= 50000; i++)
        arr[i] = 0;

    cin >> N;

    // 누적 합으로 승객 수 저장
    for (int i = 1; i <= N; i++) {
        int num;
        cin >> num;
       
        arr[i] = arr[i - 1] + num;
    }

    cin >> M;
}

void Solve() {

    int dp[50001][4];

    // dp배열 초기화
    for (int i = 0; i <= 50000; i++)
        for (int j = 0; j < 4; j++)
            dp[i][j] = 0;


    for (int i = 1; i <= 3; i++) {
        for (int j = i * M; j <= N; j++) {
            int people = arr[j] - arr[j - M]; // Out of Bounds 발생주의
            dp[j][i] = max(dp[j - 1][i], dp[j - M][i - 1] + people);
        }
    }

    
    cout << dp[N][3];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    Input();
    Solve();
}