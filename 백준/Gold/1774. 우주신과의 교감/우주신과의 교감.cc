#include <bits/stdc++.h>
using namespace std;

int N, M;
vector<pair<long long, long long>> gods;
vector<int> parent, cnt;

int Find(int a){
    if(a == parent[a]) return a;
    return parent[a] = Find(parent[a]);
}

void Union(int a, int b){
    int pa = Find(a);
    int pb = Find(b);
    if(pa == pb) return;

    if(cnt[pa] > cnt[pb]) parent[pb] = pa;
    else if (cnt[pb] > cnt[pa]) parent[pa] = pb;
    else{
        parent[pb] = pa;
        cnt[pa]++;
    }

    return;
}

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N >> M;
    gods.resize(N + 1);
    parent.resize(N + 1, 0);
    cnt.resize(N + 1, 1);

    for(int i = 1; i <= N; i++){
        int X, Y;
        cin >> X >> Y;
        gods[i] = {X, Y};
        parent[i] = i;
    }

    for(int i = 0; i < M; i++){
        int a, b;
        cin >> a >> b;
        Union(a, b);
    }

    return;
}

struct edge{
    int a, b;
    double dist;

    bool operator< (const edge &other) const{
        return dist > other.dist;
    }
};

double solve(){
    double ans = 0.0;

    priority_queue<edge> pq; 
    
    for(int i = 1; i < N; i++){
        for(int j = i + 1; j <= N; j++){
            if(Find(i) == Find(j)) continue;
            
            long long x0 = gods[i].first;
            long long y0 = gods[i].second;
            long long x1 = gods[j].first;
            long long y1 = gods[j].second;

            double dist = sqrt((x1 - x0) * (x1 - x0) + (y1- y0)* (y1- y0));
            pq.push({i,j,dist});
        }
    }

    while(!pq.empty()){
        edge now = pq.top();
        pq.pop();

        if(Find(now.a) == Find(now.b)) continue;
        Union(now.a, now.b);
        ans += now.dist;
    }

    return ans;
}

int main() {
    input();
    cout << fixed << setprecision(2);
    cout << solve() << "\n";
    return 0;
}
