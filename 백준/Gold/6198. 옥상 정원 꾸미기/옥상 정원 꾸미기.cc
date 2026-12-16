#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int N;
vector<int> h;

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N;
    h.resize(N, 0);
    for(int i = 0; i < N; i++) cin >> h[i];

    return;
}

long long solve(){
    long long ans = 0;
    stack<int> st;

    for(int i = 0; i < N; i++){
        while(!st.empty() && st.top() <= h[i]){
            st.pop();
        }

        ans += st.size();
        st.push(h[i]);
    }

    return ans;
}   

int main(){
    input();
    cout << solve() << "\n";
    return 0;
}