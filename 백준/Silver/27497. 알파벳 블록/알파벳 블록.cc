#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    deque<char> dq;
    stack<int> st;

    for(int i = 0; i < N; i++){
        int cmd;
        cin >> cmd;

        if(cmd == 1){
            char c;
            cin >> c;

            dq.push_back(c);
            st.push(1);
        }
        else if(cmd == 2){
            char c;
            cin >> c;

            dq.push_front(c);
            st.push(2);
        }
        else if(cmd == 3){
            if(st.empty()) continue;
            if(st.top() == 1) dq.pop_back();
            else dq.pop_front();
            st.pop();
        }
    }

    if(dq.empty()) cout << 0;
    else{
        for(char c : dq) cout << c;
    }

    return 0;
}