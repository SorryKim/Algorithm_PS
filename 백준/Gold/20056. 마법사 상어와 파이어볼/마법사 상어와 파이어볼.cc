#include <bits/stdc++.h>

using namespace std;

int N, M, K;
struct fb{
    int x, y;
    int m, s, d;
};

vector<vector<queue<fb>>> mp;
int dx[8] = {-1, -1, 0, 1, 1, 1, 0, -1};
int dy[8] = {0, 1, 1, 1, 0, -1, -1, -1};


void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N >> M >> K;

    mp.resize(N + 1, vector<queue<fb>>(N + 1));
    for(int i = 0; i < M; i++){
        int x, y, m, s, d;
        cin >> x >> y >> m >> s >> d;
        mp[x][y].push({x, y, m, s, d});
    }
}

void move(fb &now){
    int s = now.s % N;
    now.x = (now.x - 1 + dx[now.d] * s + N) % N + 1;
    now.y = (now.y - 1 + dy[now.d] * s + N) % N + 1;
}

int solve(){

    int ans = 0;

    while(K--){

        vector<vector<queue<fb>>> next(N + 1, vector<queue<fb>>(N + 1));
        // 1. 모든 파이어볼이 이동
        for(int i = 1; i <= N; i++){
            for(int j = 1; j <= N; j++){
                while(!mp[i][j].empty()){
                    fb now = mp[i][j].front();
                    mp[i][j].pop();
                    move(now);
                    next[now.x][now.y].push(now);
                }
            
            }
        }

        mp.swap(next);

        // 2. 2개 이상의 파이어볼이 있는 칸 체크
        for(int i = 1; i <= N; i++){
            for(int j = 1; j <= N; j++){
                if(mp[i][j].size() >= 2){

                    int M = 0;
                    int S = 0;
                    int cnt = 0;
                    int fd = -1;
                    bool flag = true;


                    while(!mp[i][j].empty()){
                        fb now = mp[i][j].front();
                        cnt++;
                        mp[i][j].pop();
                        M += now.m;
                        S += now.s;
                        if(fd == -1) fd = now.d;
                        else{
                            if(fd % 2 != now.d % 2) flag = false;
                        }
                    }

                    // 질량은 ⌊(합쳐진 파이어볼 질량의 합)/5⌋이다.
                    M /= 5;
                    
                    // 속력은 ⌊(합쳐진 파이어볼 속력의 합)/(합쳐진 파이어볼의 개수)⌋이다.
                    S /= cnt;

                    if(M != 0){
                        if(flag){
                            mp[i][j].push({i, j, M, S, 0});
                            mp[i][j].push({i, j, M, S, 2});
                            mp[i][j].push({i, j, M, S, 4});
                            mp[i][j].push({i, j, M, S, 6});
                        }
                        else{
                            mp[i][j].push({i, j, M, S, 1});
                            mp[i][j].push({i, j, M, S, 3});
                            mp[i][j].push({i, j, M, S, 5});
                            mp[i][j].push({i, j, M, S, 7});
                        }
                    }
                }
            }
        }
    }

    // K번 후 남아있는 질량의 합
    for(int i = 1; i <= N; i++){
        for(int j = 1; j <= N; j++){
            while(!mp[i][j].empty()){
                fb now = mp[i][j].front();
                mp[i][j].pop();
                ans += now.m;
            }
        }
    }

    return ans;
}

int main(){
    input();
    cout << solve() << "\n";
    return 0;
}