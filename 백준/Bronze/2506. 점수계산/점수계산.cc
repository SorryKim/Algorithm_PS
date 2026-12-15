// 그림 / baekjoon_1926.cpp
// https://www.acmicpc.net/problem/1926

#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;


void Input() {
    


}

void Solve() {

  

}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int result = 0;
    int bonus = 0;

    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        if (num == 0) {
            bonus = 0;
            continue;
        }

        bonus++;
        result += bonus;
    }
    cout << result << "\n";
}