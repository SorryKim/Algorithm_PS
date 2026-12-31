#include <bits/stdc++.h>

using namespace std;

struct Volcano{
    int x, y, t;
};

int M, N, V;
int X, Y;
int height[101][101] = { 0 };
vector<Volcano> volcanos;
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> M >> N >> V;
    cin >> X >> Y;

    for(int i = 1; i <= M; i++){
        for(int j = 1; j <= N; j++){
            cin >> height[i][j];
        }
    }

    for(int i = 0; i < V; i++){
        int x, y, t;
        cin >> x >> y >> t;
        volcanos.push_back({x, y, t});
        height[x][y] = -1;
    }
}

pair<int, int> solve(){


    vector<vector<int>> mp(M + 1, vector<int>(N + 1, 1e9));

    for(auto vol : volcanos){
        for(int i = 1; i <= M; i++){
            for(int j = 1; j <= N; j++){
                int var = abs(vol.x - i) + abs(vol.y - j);
                mp[i][j] = min(mp[i][j], var + vol.t);
            }
        }
    }


    pair<int, int> ans = {height[X][Y], 0};
    struct State{
        int x, y, time;
    };

    vector<vector<bool>> visit(M + 1, vector<bool>(N + 1, false));
    queue<State> q;
    q.push({X, Y, 0});
    visit[X][Y] = true;

    while(!q.empty()){
        int x = q.front().x;
        int y = q.front().y;
        int time = q.front().time;
        q.pop();

        if(ans.first == height[x][y]){
            ans.second = min(ans.second, time);
        }
        else if(ans.first < height[x][y]){
            ans.first = height[x][y];
            ans.second = time;
        }

        for(int i = 0; i < 4; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx > M || nx < 1 || ny > N || ny < 1 || visit[nx][ny] || height[nx][ny] == -1) continue;
            if(mp[nx][ny] > time + 1){
                visit[nx][ny] = true;
                q.push({nx, ny, time + 1});
            }
        }
    }

    return ans;
}

int main(){
    input();
    pair<int, int> ans = solve();
    cout << ans.first << " " << ans.second << "\n";
    return 0;
}