#include <iostream>
using namespace std;

int main() {
    int n, w, h, l;
    cin >> n >> w >> h >> l;
    int ans = (w / l) * (h / l);
    
    if(n < ans)
        cout << n << "\n";
    else
        cout << ans << "\n";
  
}