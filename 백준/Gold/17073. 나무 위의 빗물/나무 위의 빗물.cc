#include <iostream>
#include <vector>

using namespace std;

int N, W;
vector<vector<int>> tree;
vector<int> children;

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> W;

    tree.resize(N + 1, vector<int>());
    children.resize(N + 1, -1);
    
    for(int i = 0; i < N - 1; i++){
        int U, V;
        cin >> U >> V;
        tree[U].push_back(V);
        tree[V].push_back(U);
        children[U]++;
        children[V]++;
    }
    children[1]++;

    return;
}

double solve(){
    int cnt = 0;

    for(int i = 2; i <= N; i++){
        if(children[i] == 0) cnt++;
    }

    return (double)W / cnt;
}

int main(){
    input();
    cout << fixed;
    cout.precision(10);
    cout << solve() << "\n";
    return 0;
}