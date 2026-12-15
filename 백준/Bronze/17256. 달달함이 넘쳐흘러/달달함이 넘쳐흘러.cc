#include <iostream>
using namespace std;
int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    struct S {
        int x, y, z;
        S() {}
        S(int a, int b, int c) {
            x = a;
            y = b;
            z = c;
        }
    };

    S a, b, c;
   
    cin >> a.x >> a.y >> a.z;
    cin >> c.x >> c.y >> c.z;

    // (a.z + b.x, a.y × b.y, a.x + b.z)
    b.x = c.x - a.z;
    b.y = c.y / a.y;
    b.z = c.z - a.x;
    
    cout << b.x << " " << b.y << " " << b.z << "\n";

}