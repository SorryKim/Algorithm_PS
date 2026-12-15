#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL); 
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    int sum1 = (abs)((a + b) - (c + d));
    int sum2 = (abs)((a + c) - (b + d));
    int sum3 = (abs)((a + d) - (b + c));
    int result = min(sum1, min(sum2, sum3));
    cout << result;
}