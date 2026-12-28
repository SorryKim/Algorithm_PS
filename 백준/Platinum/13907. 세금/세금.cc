#include <bits/stdc++.h>

using namespace std;

int N, M, K;
int S, D;
vector<vector<pair<int, int>>> graph;
vector<int> taxes;

struct State
{
    int now, step;
    long long cost;

    bool operator< (const State &other) const {
        return cost > other.cost;
    }
};

void input()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M >> K;
    cin >> S >> D;

    graph.resize(N + 1, vector<pair<int, int>>());

    for (int i = 0; i < M; i++)
    {
        int a, b, w;
        cin >> a >> b >> w;
        graph[a].push_back({b, w});
        graph[b].push_back({a, w});
    }

    taxes.push_back(0);
    for (int i = 0; i < K; i++)
    {
        int p;
        cin >> p;
        taxes.push_back(p);
    }

    return;
}

void solve(){
    vector<vector<long long>> dist(N + 1, vector<long long>(N, 1e13));
    priority_queue<State> pq;
    pq.push({S, 0, 0});
    dist[S][0] = 0;

    while(!pq.empty()){
        int now = pq.top().now;
        int step = pq.top().step;
        long long cost = pq.top().cost;
        pq.pop();
        if (dist[now][step] < cost) continue;
        if (step >= N - 1) continue;

        for(auto tmp : graph[now]){
            int next = tmp.first;
            long long n_cost = tmp.second + cost; 
            if(dist[next][step + 1] > n_cost){
                dist[next][step + 1] = n_cost;
                pq.push({next, step + 1, n_cost});
            }
        }
    }

    
    for(auto tax : taxes){

        long long ans = 1e13;

        // 세금 부과
        for(int i = 1; i < N; i++) dist[D][i] += tax*i;
        for(int i = 1; i < N; i++) ans = min(ans, dist[D][i]);
        cout << ans << "\n";
    }
}


int main()
{
    input();
    solve();
    return 0;
}