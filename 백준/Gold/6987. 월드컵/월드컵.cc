#include <iostream>
#include <vector>

using namespace std;

int arr[4][18];
vector<pair<int,int>> matches;

void input(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 18; j++){
            cin >> arr[i][j];
        }
    }

    for(int i = 0; i < 6; i++){
        for(int j = i + 1; j < 6; j++){
            matches.push_back({i, j});
        }
    }
    
    return;
}

bool dfs(int depth, vector<vector<int>> &result){

    if(depth == 15) return true;
    
    int a = matches[depth].first;
    int b = matches[depth].second;

    // A 승리, B패배
    if(result[a][0] > 0 && result[b][2] > 0){
        result[a][0]--;
        result[b][2]--;
        if(dfs(depth + 1, result)) return true;
        result[a][0]++;
        result[b][2]++;
    }

    // 무승부
    if(result[a][1] > 0 && result[b][1] > 0){
        result[a][1]--;
        result[b][1]--;
        if(dfs(depth + 1, result)) return true;
        result[a][1]++;
        result[b][1]++;
    }

    // B 승리, A패배
    if(result[a][2] > 0 && result[b][0] > 0){
        result[a][2]--;
        result[b][0]--;
        if(dfs(depth + 1, result)) return true;
        result[a][2]++;
        result[b][0]++;
    }

    return false;
}


void solve(){

    for(int i = 0; i < 4; i++){

        bool isAnswer = true;
        int wins = 0;
        int draws = 0;
        int loses = 0;
        vector<vector<int>> result(6, vector<int>(3, 0));

        for(int j = 0; j < 6; j++){
            int win = arr[i][j*3];
            int draw = arr[i][j*3 + 1];
            int lose = arr[i][j*3 + 2];

            if(win + draw + lose != 5) isAnswer = false;
            
            wins += win;
            draws += draw;
            loses += lose;

            result[j][0] = win;
            result[j][1] = draw;
            result[j][2] = lose;
        }

        if(wins != loses) isAnswer = false;
        if(draws % 2 != 0) isAnswer = false;

        if(isAnswer) isAnswer = dfs(0, result);

        if(isAnswer) cout << 1 << " ";
        else cout << 0 << " ";
    }
}

int main(){
    input();
    solve();
    return 0;
}