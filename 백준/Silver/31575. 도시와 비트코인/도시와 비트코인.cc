#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> M >> N;
    vector<vector<int>> graph(N, vector<int>(M, 0));
    vector<vector<bool>> visit(N, vector<bool>(M, false));    

    for(int i = 0; i < N; i++){
        for(int j = 0; j < M; j++){
            cin >> graph[i][j];
        }
    }

    queue<pair<int, int>> q;
    q.push({0,0});
    visit[0][0] = true;

    int dx[2] = {1, 0};
    int dy[2] = {0, 1};

    while(!q.empty()){
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        if(x == N - 1 && y == M - 1){
            cout << "Yes" << "\n";
            return 0;
        }
        
        for(int i = 0; i < 2; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(nx >= N || ny >= M) continue;
            if(visit[nx][ny] || graph[nx][ny] == 0) continue;
            visit[nx][ny] = true;
            q.push({nx, ny});
        }
    }

    cout << "No" << "\n";
    return 0;
}
