// 소수의 연속합 / baekjoon_1644.cpp
// https://www.acmicpc.net/problem/1644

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
    
    int arr[10][10];
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            int num;
            scanf("%1d", &num);
            arr[i][j] = num;
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = M - 1; j >= 0; j--) {
            printf("%d", arr[i][j]);
        }
        printf("\n");
    }
    
}