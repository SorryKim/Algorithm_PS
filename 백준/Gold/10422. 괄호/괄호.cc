#include <iostream>
#include <vector>

using namespace std;

const int MOD = 1000000007;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    int dp[5001] = {0};

    dp[0] = 1;

    for(int i = 2; i <= 5000; i += 2){
        for(int j = 0; j <= i - 2; j += 2){
            int a = j;
            int b = i - j - 2;
            int var = (1LL * dp[a] * dp[b]) % MOD;
            dp[i] = (dp[i] + var) % MOD;
        }
    }

    while(T--){
        int L;
        cin >> L;
        cout << dp[L] << "\n";
    }

    return 0;
}