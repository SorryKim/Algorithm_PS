#include <bits/stdc++.h>

using namespace std;

void solve(int N, int M, vector<int> &rank, vector<pair<int, int>> &V){

    vector<vector<bool>> graph(N + 1, vector<bool>(N + 1, false));
    vector<int> degree(N + 1, 0);

    for(int i = 1; i <= N; i++){
        for(int j = i + 1; j <= N; j++){
            int a = rank[i];
            int b = rank[j];

            graph[a][b] = true;
            degree[b]++;
        }
    }

    // 2. 상대적인 순위 변경
    for(int i = 1; i <= M; i++){
        int a = V[i].first;
        int b = V[i].second;

        if(graph[a][b]){
            graph[a][b] = false;
            graph[b][a] = true;

            degree[a]++;
            degree[b]--;
        }
        else{
            graph[b][a] = false;
            graph[a][b] = true;

            degree[b]++;
            degree[a]--;
        }
    }

    // 3. 위상 정렬
    int start = 0;
    for(int i = 1; i <= N; i++){
        if(degree[i] == 0){
            start = i;
            break;
        }
    }

    queue<int> q;
    vector<int> result;
    q.push(start);
    while(!q.empty()){
        int now = q.front();
        q.pop();
        result.push_back(now);
        bool flag = true;

        for(int i = 1; i <= N; i++){
            if(graph[now][i]){
                graph[now][i] = false;
                degree[i]--;
                if(flag && degree[i] == 0) q.push(i);
                else if(!flag){
                    cout << "?\n";
                    return;
                }
            }
        }
    }

    if(result.size() < N) cout << "IMPOSSIBLE" << "\n";
    else{
        for(auto now : result) cout << now << " ";
        cout << "\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int TC;
    cin >> TC;

    while(TC--){
        int N, M;
        cin >> N;

        vector<int> rank(N + 1, 0);
        for(int i = 1; i <= N; i++) cin >> rank[i];
    
        cin >> M;
        vector<pair<int, int>> V(M + 1);

        for(int i = 1; i <= M; i++){
            int a, b;
            cin >> a >> b;
            V[i] = {a, b};
        }

        solve(N, M, rank, V);
    }

    return 0;
}