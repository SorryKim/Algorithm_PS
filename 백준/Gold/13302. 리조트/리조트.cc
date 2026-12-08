#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N, M;
vector<bool> v;
const int INF = 1e9;

void input()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    v.resize(N + 1, true);
    for (int i = 0; i < M; i++)
    {
        int n;
        cin >> n;
        v[n - 1] = false;
    }

    return;
}

int solve()
{
    int ans = INF;

    // [day][coupon]
    vector<vector<int>> dp(N + 1, vector<int>(310, INF));

    dp[0][0] = 0;

    for (int i = 0; i < N; i++)
    {

        for (int j = 0; j <= 300; j++)
        {
            if (dp[i][j] == INF)
                continue;

            if(!v[i]){
                dp[i + 1][j] = min(dp[i + 1][j], dp[i][j]);
                continue;
            }
            
            // 1. 당일권 구매
            dp[i + 1][j] = min(dp[i + 1][j], dp[i][j] + 10000);

            // 2. 쿠폰 사용
            if (j >= 3)
            {
                dp[i + 1][j - 3] = min(dp[i + 1][j - 3], dp[i][j]);
            }

            // 3. 3일권 구매
            int next = min(i + 3, N);
            dp[next][j + 1] = min(dp[next][j + 1], dp[i][j] + 25000);

            // 4. 5일권 구매
            next = min(i + 5, N);
            dp[next][j + 2] = min(dp[next][j + 2], dp[i][j] + 37000);
        }
    }

    for (int i = 0; i <= 300; i++)
        ans = min(ans, dp[N][i]);

    return ans;
}

int main()
{
    input();
    cout << solve() << "\n";
    return 0;
}