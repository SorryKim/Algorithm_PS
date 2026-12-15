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

    int N, M;
    cin >> N >> M;

    int arr[301][301];

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            cin >> arr[i][j];
        }
    }

    int K;
    cin >> K;

    while (K--) {
        int a, b, c, d;

        cin >> a >> b >> c >> d;

        int sum = 0;

        for (int i = a; i <= c; i++) {
            for (int j = b; j <= d; j++) {
                sum += arr[i][j];
            }
        }

        cout << sum << "\n";

    }
}