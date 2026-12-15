#include <iostream>
using namespace std;
int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int arr[10][10];
    int result = -1;
    int x, y;
    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) {
            int num;
            cin >> num;
            if (num > result) {
                result = num;
                x = i;
                y = j;
            }
        }
    }
    cout << result << "\n";
    cout << x << " " << y;
}