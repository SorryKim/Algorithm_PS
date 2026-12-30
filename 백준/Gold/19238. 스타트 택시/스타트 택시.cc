#include <bits/stdc++.h>

using namespace std;

struct Customer{
    pair<int, int> start;
    pair<int, int> end;
};


int N, M, F;
int mp[21][21];
pair<int, int> start;
vector<Customer> cus;
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N >> M >> F;

    for(int i = 1; i <= N; i++){
        for(int j = 1; j <= N; j++){
            cin >> mp[i][j];
        }
    }

    cin >> start.first >> start.second;

    for(int i = 0; i < M; i++){
        pair<int, int> start, end;
        cin >> start.first >> start.second >> end.first >> end.second;
        cus.push_back({start, end});
    }
}

// 현재 위치에서 다음 위치까지 거리 계산
int calcDist(int nx, int ny, int tx, int ty){

    bool visit[21][21] = {false};
    queue<pair<pair<int ,int> , int>> q;
    visit[nx][ny] = true;
    q.push({{nx, ny}, 0});

    while(!q.empty()){
        int x = q.front().first.first;
        int y = q.front().first.second;
        int dist = q.front().second;
        q.pop();

        if(x == tx && y == ty) return dist;

        for(int i = 0; i < 4; i++){
            int xx = x + dx[i];
            int yy = y + dy[i];

            if(xx > N || xx < 1 || yy > N || yy < 1) continue;
            if(visit[xx][yy] || mp[xx][yy] == 1) continue;

            visit[xx][yy] = true;
            q.push({{xx, yy}, dist + 1});
        }
    }

    return -1;
}

int solve(){

    // 택시의 현재 상태
    int nx = start.first;
    int ny = start.second;
    int fuel = F;

    while(!cus.empty()){

        // 1. 승객 선택
        int dist = 1e9;
        int idx = 0;

        for(int i = 0; i < cus.size(); i++){
            int tmpDist = calcDist(nx, ny, cus[i].start.first, cus[i].start.second);
            if(tmpDist == -1) return -1;
            if(dist > tmpDist) {
                dist = tmpDist;
                idx = i;
            }
            else if(dist == tmpDist){
                int x0 = cus[idx].start.first;
                int y0 = cus[idx].start.second;
                int x1 = cus[i].start.first;
                int y1 = cus[i].start.second;

                if(x1 < x0) idx = i;
                else if(x1 == x0 && y1 < y0) idx = i;
            }
            
            
        }
        
        // cout << "목표 위치 " << cus[idx].start.first << " " << cus[idx].start.second << "\n";

        // 2. 승객한테 이동
        if(fuel < dist) return -1;
        fuel -= dist;
        nx = cus[idx].start.first;
        ny = cus[idx].start.second;

        // 3. 목적지 이동
        dist = calcDist(nx, ny, cus[idx].end.first, cus[idx].end.second);
        if(fuel < dist) return -1;
        fuel -= dist;
        nx = cus[idx].end.first;
        ny = cus[idx].end.second;
        cus.erase(cus.begin() + idx);

        // 4. 연료 충전
        fuel += dist * 2;
    }

    return fuel;
}

int main(){
    input();
    cout << solve() << "\n";
    return 0;
}