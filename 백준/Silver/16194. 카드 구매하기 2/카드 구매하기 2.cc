#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> card(N + 1, 0);
    vector<int> dp(N + 1, 0);
    for(int i = 1; i <= N; i++) cin >> card[i];

    dp[1] = card[1];

    for(int i = 2; i <= N; i++){
        dp[i] = min(card[i], dp[i - 1] + card[1]);
        for(int j = 1; j < i; j++){
            dp[i] = min(dp[i], dp[j] + dp[i - j]);
        }
    }

    cout << dp[N] << "\n";
    return 0;
}