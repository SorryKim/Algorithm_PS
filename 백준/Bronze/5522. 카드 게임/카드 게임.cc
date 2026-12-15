// 두 용액 / baekjoon_2470.cpp
// https://www.acmicpc.net/problem/2470

#include<iostream>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int sum = 0;
    for (int i = 0; i < 5; i++) {
        int num;
        cin >> num;
        sum += num;
    }

    cout << sum;

    
   
}