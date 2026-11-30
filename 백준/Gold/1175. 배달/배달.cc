#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int N, M;
vector<vector<char>> graph;
pair<int, int> start;
pair<int, int> C1, C2;

struct State{
    int x, y;
    int dir;
    int time;
    int mask;
};

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    graph.resize(N, vector<char>(M, ' '));
    bool flag = true;

    for(int i = 0; i < N; i++){
        string s;
        cin >> s;
        for(int j = 0; j < M; j++){
            graph[i][j] = s[j];
            if(graph[i][j] == 'S'){
                start.first = i;
                start.second = j;
            }
            else if(graph[i][j] == 'C'){
                if(flag){
                    C1 = {i, j};
                    flag = false;
                }else C2 = {i, j};
            }
        }
    }

    return;
}

int solve(){

    queue<State> q;
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};
    q.push({start.first, start.second, -1, 0, 0});

    // [x][y][dir][mask]
    bool visit[50][50][4][4] = {false};

    while(!q.empty()){
        State now = q.front();
        q.pop();

        if (now.mask == 3) return now.time;

        for(int i = 0; i < 4; i++){
            int nx = now.x + dx[i];
            int ny = now.y + dy[i];
            if(nx >= 0 && nx < N && ny >= 0 && ny < M){
                if(graph[nx][ny] == '#' || now.dir == i) continue;

                int nextMask = now.mask;
                if(nx == C1.first && ny == C1.second) nextMask |= 1;
                if(nx == C2.first && ny == C2.second) nextMask |= 2;

                if(visit[nx][ny][i][nextMask]) continue;
                visit[nx][ny][i][nextMask] = true;
                q.push({nx, ny, i, now.time + 1, nextMask});
            }
        }

    }
    
    return -1;
}

int main(){
    input();
    cout << solve() << "\n";
    return 0;
}