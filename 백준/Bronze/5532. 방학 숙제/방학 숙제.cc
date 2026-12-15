// 동전 2 / baekjoon_2294.cpp
// https://www.acmicpc.net/problem/2294

#include<iostream>
#include<algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int L, A, B, C, D;

    cin >> L >> A >> B >> C >> D;

    int n1, n2;

    if (A % C != 0)
        n1 = (A / C) + 1;
    else
        n1 = A / C;

    if (B % D != 0)
        n2 = (B / D )+ 1;
    else
        n2 = B / D;


    int result = L - max(n1, n2);

    cout << result;

}