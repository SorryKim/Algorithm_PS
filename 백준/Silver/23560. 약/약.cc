#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    long long ans = 2;
    for(int i = 2; i <= N; i++) ans *= 3;

    cout << ans << "\n";

    return 0;
}