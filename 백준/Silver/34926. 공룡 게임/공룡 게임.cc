#include <iostream>
#include <vector>
#include <string>
#include <queue>

using namespace std;

bool bfs(int N, int K, string &s){

    queue<int> q;
    vector<bool> visit(N, false);

    q.push(0);
    visit[0] = true;

    while(!q.empty()){

        int now = q.front();
        q.pop();

        if(now == N - 1) return true;

        // 1. 걷기
        if(now + 1 < N && !visit[now + 1] && s[now + 1] == '_'){
            visit[now + 1] = true;
            q.push(now + 1);
        }

        // 2. 뛰기
        if(now + K < N && !visit[now + K] && s[now + K] == '_'){
            visit[now + K] = true;
            q.push(now + K);
        }
    }

    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    string s;

    cin >> N >> K;
    cin >> s;

    if(bfs(N,K,s)) cout << "YES\n";
    else cout << "NO\n";
  
    return 0;
}