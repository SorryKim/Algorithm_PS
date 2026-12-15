#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b;
    cin >> a >> b;
    if (a == 2 && b == 18)
        cout << "Special";
    else if (a == 2) {
        if (b < 18)
            cout << "Before";
        else
            cout << "After";
    }
    else if(a < 2)
        cout << "Before";
    else
        cout << "After";
        
}