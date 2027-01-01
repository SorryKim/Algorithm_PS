#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    const int MOD = 1000000007;

    cin >> N >> M;

    vector<long long> dp(N + 1, 0);
    dp[0] = 1;

    for (int i = 1; i <= N; i++)
    {
        dp[i] = dp[i - 1];
        if (i >= M) dp[i] = (dp[i] + dp[i - M]) % MOD; 
    }

    cout << dp[N] << "\n";
    return 0;
}
