#include <iostream>
#include <vector>

using namespace std;

int N;
vector<vector<char>> mp;
vector<pair<int, int>> teachers;

bool answer = false;

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;

    mp.resize(N, vector<char>(' ', N));
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            cin >> mp[i][j];
            if(mp[i][j] == 'T') teachers.push_back({i, j});
        }
    }

    return;
}

bool check(vector<vector<char>> &graph){

    for(auto teacher : teachers){
        int x = teacher.first;
        int y = teacher.second;

        // 상 하 좌 우 체크
        for(int nx = x; nx < N; nx++){
            if(graph[nx][y] == 'S') return false;
            if(graph[nx][y] == 'O') break;
        }

        for(int nx = x; nx >= 0; nx--){
            if(graph[nx][y] == 'S') return false;
            if(graph[nx][y] == 'O') break;
        }

        for(int ny = y; ny < N; ny++){
            if(graph[x][ny] == 'S') return false;
            if(graph[x][ny] == 'O') break;
        }

        for(int ny = y; ny >= 0; ny--){
            if(graph[x][ny] == 'S') return false;
            if(graph[x][ny] == 'O') break;
        }
        
    }

    return true;
}

void dfs(int start, int depth, vector<vector<char>> &graph){

    if(answer) return;

    if(depth == 3){
        if(check(graph)) answer = true;
        return;
    }

    for(int i = start; i < N; i++){
        for(int j = 0; j < N; j++){
            if(graph[i][j] == 'X'){
                graph[i][j] = 'O';
                dfs(i, depth + 1, graph);
                graph[i][j] = 'X';
            }
        }
    }
}

string solve(){
    
    vector<vector<char>> graph = mp;
    dfs(0, 0, graph);
    string result = answer ? "YES" : "NO";
    return result;
}

int main(){
    
    input();
    cout << solve() << "\n";
    return 0;
}