// 수 묶기 / baekjoon_1744.cpp
// https://www.acmicpc.net/problem/1744

#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    pair<string, int> arr[10] = { {"black", 1} ,{"brown" , 10} , {"red" , 100},{"orange" , 1000},{"yellow" , 10000},{"green",100000},{"blue", 1000000}
    , {"violet", 10000000},{"grey", 100000000},{"white", 1000000000} };

    long long value = 0;

    string s1, s2, s3;
    cin >> s1 >> s2 >> s3;

    for (int i = 0; i < 10; i++) {
        string name = arr[i].first;
        int ohm = arr[i].second;

        if (s1 == name) {
            value += i*10;
            break;
        }
    }

    for (int i = 0; i < 10; i++) {
        string name = arr[i].first;
        int ohm = arr[i].second;

        if (s2 == name) {
            value += i;
            break;
        }
    }

    for (int i = 0; i < 10; i++) {
        string name = arr[i].first;
        int ohm = arr[i].second;

        if (s3 == name) {
            value *= ohm;
            break;
        }
    }

    cout << value;

}