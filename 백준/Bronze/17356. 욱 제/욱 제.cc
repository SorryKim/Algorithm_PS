#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int a, b;
    float temp, result;
    
    cin >> a >> b;
    temp = (b - a);
    temp /= 400;
    result = 1 / (1 + pow(10, temp));
    
    cout << result;
    return 0;
}