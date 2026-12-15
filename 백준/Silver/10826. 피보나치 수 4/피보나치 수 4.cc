// 피보나치 수 4/ baekjoon_10826.cpp
// https://www.acmicpc.net/problem/10826

#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int n;
string arr[10001];

void Input() {
    
    cin >> n;
}

string sum(string a, string b) {

    int diff = max(a.length(), b.length()) - min(a.length(), b.length());
    if (a.length() < b.length())
        for (int i = 0; i < diff; i++) a = "0" + a;
    else if (a.length() > b.length())
        for (int i = 0; i < diff; i++) b = "0" + b;

    vector<int> c;
    for (int i = 0; i < a.length(); i++) c.push_back(a[i] - '0' + b[i] - '0');

    reverse(c.begin(), c.end());

    for (int i = 0; i < c.size(); i++) {
        if (c[i] < 10) continue;

        if (i < c.size() - 1) c[i + 1] += c[i] / 10;
        else c.push_back(c[i] / 10);

        c[i] %= 10;
    }

    reverse(c.begin(), c.end());

    string ret;
    int i = 0; while (c[i] == 0) i++;
    if (i >= c.size()) ret.push_back('0');
    while (i < c.size()) {
        ret.push_back(char(c[i] + '0'));
        i++;
    }
    return ret;
}


void Solve() {

    arr[0] = "0";
    arr[1] = "1";
    arr[2] = "1";

    for (int i = 3; i <= n; i++) {
        arr[i] = sum(arr[i - 1], arr[i - 2]);
    }

    cout << arr[n];
}


int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);
    Input();
    Solve();

}