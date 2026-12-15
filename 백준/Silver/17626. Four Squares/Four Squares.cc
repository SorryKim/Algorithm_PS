#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int n;
    cin >> n;
    int* arr = new int[n+1];
    arr[0] = 0;
    arr[1] = 1;
    for (int i = 2; i <= n; i++) {
        arr[i] = arr[i - 1] + 1;
        for (int j = 2; j * j <= i; j++) {
            arr[i] = min(arr[i], arr[i - j * j] + 1);
        }
    }

    cout << arr[n];
    delete[] arr;
}