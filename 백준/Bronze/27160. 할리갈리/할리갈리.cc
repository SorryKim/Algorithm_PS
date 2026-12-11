#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    unordered_map<string, int> mp;

    for (int i = 0; i < N; i++) {
        string s;
        int x;

        cin >> s >> x;
        mp[s] += x;
    }

    for (const auto &p : mp) {
        if (p.second == 5) {
            cout << "YES\n";
            return 0;
        }
    }

    cout << "NO\n";

    return 0;
}