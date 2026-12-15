#include <iostream>
using namespace std;
int main() {
    int a, b;
    while (true) {
        cin >> a >> b;
        if (a == 0 && b == 0)
            break;
        if (b % a == 0) {
            cout << "factor" << "\n";
            continue;
        }
        if (a % b == 0){
            cout << "multiple" << "\n";
            continue;
        }
        cout << "neither" << "\n";
    }
}