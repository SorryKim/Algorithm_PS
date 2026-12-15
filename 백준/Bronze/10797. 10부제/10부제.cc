// 두 용액 / baekjoon_2470.cpp
// https://www.acmicpc.net/problem/2470

#include<iostream>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int arr[5];
    int num;
    cin >> num;
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    int sum = 0;
    for (auto a : arr) {
        if (a == num)
            sum++;
    }

    cout << sum;

    
   
}