// 두 용액 / baekjoon_2470.cpp
// https://www.acmicpc.net/problem/2470

#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;


void input() {

 
}

void solve() {
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    string s;
    cin >> s;

    int arr[26] = { 0, };

    for (auto a : s) {
        int n = a - 'a';
        arr[n]++;
    }

    for (auto a : arr)
        cout << a << " ";
}