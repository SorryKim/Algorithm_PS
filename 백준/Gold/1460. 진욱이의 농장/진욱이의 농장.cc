#include <iostream>
#include <vector>

using namespace std;

int N, M;
int graph[1000][1000];

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;

    for(int i = 0; i < M; i++){
        int X, Y, L, F;
        cin >> X >> Y >> L >> F;
        for(int x = X; x < X + L; x++){
            for(int y = Y; y < Y + L; y++){
                graph[x][y] = F;
            }
        }
    }

    return;
}

int calc(vector<int> &fruits){

    vector<vector<bool>> mp(N, vector<bool>(N, false));

    // 가질 수 있는 땅 체크
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            int now = graph[i][j];
            for(auto fruit : fruits){
                if(now == fruit) {
                    mp[i][j] = true;
                    break;
                }
            }
        }
    }

    vector<vector<int>> dp(N, vector<int>(N, 0));
    for(int i = 0; i < N; i++){
        if(mp[i][0]) dp[i][0] = 1;
        if(mp[0][i]) dp[0][i] = 1;
    }

    for(int i = 1; i < N; i++){
        for(int j = 1; j < N; j++){
            if(!mp[i][j]) dp[i][j] = 0;
            else{
                dp[i][j] = min(dp[i - 1][j - 1], min(dp[i - 1][j], dp[i][j - 1])) + 1;
            }
        }
    }

    int result = 0;
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            result = max(result, dp[i][j]);
        }
    }

    return result;
}

int solve(){

    int ans = 0;

    // 과일 조합 선택
    for(int i = 1; i <= 7; i++){
        vector<int> fruits;
        fruits.push_back(i);
        ans = max(ans, calc(fruits));
        for(int j = i + 1; j <= 7; j++){
            fruits.push_back(j);
            ans = max(ans, calc(fruits));
            fruits.pop_back();
        }
    }

    return ans * ans;
}

int main(){
    input();
    cout << solve() << "\n";
    return 0;
}