#include <iostream>
#include <vector>

using namespace std;

int N, M, H;
vector<vector<bool>> ladder; 
int ans = 1e9;

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M >> H;
    ladder.resize(H + 1, vector<bool>(N + 1, false));

    for(int i = 0; i < M; i++){
        int a, b;
        cin >> a >> b;
        ladder[a][b] = true; // [높이][세로선 번호]
    }

    return;
}


bool finish(vector<vector<bool>> &v){

    for(int i = 1; i <= N; i++){

        int now = i;

        for(int j = 1; j <= H; j++){
            if(now < N && v[j][now]) now++;
            else if(now > 1 && v[j][now - 1]) now--;
        }

        if(now != i) return false;
    }

    return true;
}

void dfs(int height, int depth, vector<vector<bool>> &v){

    if(finish(v)){
        ans = min(ans, depth);
        return;
    }
    if(depth == 3 || depth >= ans) return;
    
    for(int i = height; i <= H; i++){
        for(int j = 1; j < N; j++){
            if(v[i][j - 1] || v[i][j] || v[i][j + 1]) continue;
            v[i][j] = true;
            dfs(i, depth + 1, v);
            v[i][j] = false;
        }
    }

    return;
}

int solve(){
    vector<vector<bool>> v = ladder;
    dfs(1, 0, v);
    if(ans == 1e9) return -1;
    else return ans;
}

int main(){
    
    input();
    cout << solve() << "\n";
    return 0;
}