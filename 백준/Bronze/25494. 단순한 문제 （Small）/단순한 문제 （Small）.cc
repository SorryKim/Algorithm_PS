#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int t, a, b, c;
    cin >> t;
    while(t--){
    	cin >> a >> b >> c;
    	cout << min(a, min(b, c)) << "\n";
	}
    return 0;
}