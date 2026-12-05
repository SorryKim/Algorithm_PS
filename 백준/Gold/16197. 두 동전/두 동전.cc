#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int N, M;
pair<int, int> start1, start2;
char mp[20][20];

struct State{

    pair<int, int> coin1, coin2;
    int cnt;

};

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N >> M;
    
    bool flag = true;

    for(int i = 0; i < N; i++){
        string s;
        cin >> s;

        for(int j = 0; j < M; j++){
            mp[i][j] = s[j];
            if(s[j] == 'o'){
                if(flag){
                    start1 = {i, j};
                    flag = false;
                } else start2 = {i, j};
            }
        }
    }

    return;
}

bool isOut(pair<int, int> &coin){

    int x = coin.first;
    int y = coin.second;

    if(x < 0 || x >= N || y < 0 || y >= M) return true;

    return false;
}

int solve(){

    // bool visit[x1][y1][x2][y2]
    bool visit[20][20][20][20] = { false };
    
    int dx[4] = {1, -1, 0 ,0};
    int dy[4] = {0, 0, 1, -1};

    queue<State> q;
    q.push({start1, start2, 0});
    visit[start1.first][start1.second][start2.first][start2.second] = true;
    while(!q.empty()){

        pair<int, int> coin1 = q.front().coin1;
        pair<int, int> coin2 = q.front().coin2;
        int cnt = q.front().cnt;
        q.pop();

        if(cnt >= 10) continue;

        for(int i = 0; i < 4; i++){
            pair<int, int> ncoin1 = {coin1.first + dx[i], coin1.second + dy[i]};
            pair<int, int> ncoin2 = {coin2.first + dx[i], coin2.second + dy[i]};

            // 둘 다 나간 경우
            if(isOut(ncoin1) && isOut(ncoin2)) continue;
            
            // 둘 중 하나만 나간 경우
            if(isOut(ncoin1) || isOut(ncoin2)) return cnt + 1;

            if(mp[ncoin1.first][ncoin1.second] == '#') ncoin1 = coin1;
            if(mp[ncoin2.first][ncoin2.second] == '#') ncoin2 = coin2;
            if(visit[ncoin1.first][ncoin1.second][ncoin2.first][ncoin2.second]) continue;
            visit[ncoin1.first][ncoin1.second][ncoin2.first][ncoin2.second] = true;
            q.push({ncoin1, ncoin2, cnt + 1});
        }
    }

    return -1;
}

int main(){
    
    input();
    cout << solve() << "\n";
    return 0;
}