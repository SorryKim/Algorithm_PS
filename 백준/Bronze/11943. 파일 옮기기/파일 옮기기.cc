#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    int sum1 = a + d;
    int sum2 = b + c;
    cout << min(sum1, sum2);
}