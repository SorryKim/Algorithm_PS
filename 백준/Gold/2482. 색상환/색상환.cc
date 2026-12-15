#include <iostream>
#include <vector>

using namespace std;

const int MOD = 1000000003;
int N, K;

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N >> K;
}

long long solve(){
    if(K > N/2) return 0;

    vector<vector<int>> dp(N, vector<int>(K + 1, 0));

    for(int i = 0; i < N; i++) dp[i][0] = 1;
    dp[1][1] = 1;

    for(int i = 2; i < N; i++){
        for(int j = 1; j <= K; j++){
            dp[i][j] = (dp[i-1][j] + dp[i-2][j-1]) % MOD;
        }
    }

    // 1. 첫 번째 색 포함
    long long a = dp[N-3][K-1];

    // 2. 첫 번째 색 미포함
    long long b = dp[N-1][K];

    return (a + b) % MOD;
}

int main(){
    input();
    cout << solve() << "\n";
    return 0;
}