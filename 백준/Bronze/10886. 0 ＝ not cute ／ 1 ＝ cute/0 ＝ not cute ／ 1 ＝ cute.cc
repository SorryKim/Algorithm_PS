// 수 묶기 / baekjoon_1744.cpp
// https://www.acmicpc.net/problem/1744

#include <iostream>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

int N;
vector<int> v;

void input() {

    cin >> N;

    for (int i = 0; i < N; i++) {
        int num;
        cin >> num;
        v.push_back(num);
    }
}

void solve() {
    
    int cute = 0;
    
    for (auto a : v) {
        if (a)
            cute++;
    }
    
    if (cute > N - cute)
        cout << "Junhee is cute!" << "\n";
    else
        cout << "Junhee is not cute!" << "\n";
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    input();
    solve();

}