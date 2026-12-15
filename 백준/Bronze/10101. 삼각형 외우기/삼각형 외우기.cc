#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n1, n2, n3;
    cin >> n1 >> n2 >> n3;

    if (n1 == 60 && n2 == 60 && n3 == 60)
        cout << "Equilateral" << "\n";
    else if (n1 + n2 + n3 != 180)
        cout << "Error" << "\n";
    else if (n1 == n2 || n2 == n3 || n1 == n3)
        cout << "Isosceles" << "\n";
    else
        cout << "Scalene" << "\n";

}