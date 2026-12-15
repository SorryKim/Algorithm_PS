#include <iostream>
#include <vector>
using namespace std;
int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        v.push_back(num);
    }

    int result = 0;

    for (int i = 0; i < n; i++) {
        int now = v[i];

        if (i != n - 1) {
            result += now - 1;
        }
        else {
            result += now;
        }

    }

    cout << result << "\n";
}