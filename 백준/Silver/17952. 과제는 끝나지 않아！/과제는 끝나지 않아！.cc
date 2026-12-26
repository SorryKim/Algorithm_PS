#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    stack<pair<int, int>> st; // {점수, 남은 시간}
    int ans = 0;

    while(N--){
        int type;
        cin >> type;

        // 1. 새로운 과제가 주어지면 스택에 추가
        if(type == 1){
            int A, T;
            cin >> A >> T;
            st.push({A, T});
        }

        // 2. 가장 최근 과제를 1분 동안 진행
        if(!st.empty()){
            st.top().second--;

            // 3. 과제를 완료하면 점수 획득
            if(st.top().second == 0){
                ans += st.top().first;
                st.pop();
            }
        }
    }

    cout << ans << "\n";

    return 0;
}