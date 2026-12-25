#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    set<string> st;
    int cnt = 0;

    for(int i = 0; i < N; i++){
        string name;
        cin >> name;

        if(name == "ENTER") st.clear();
        else if(st.find(name) == st.end()){
            cnt++;
            st.insert(name);
        }
    }

    cout << cnt << "\n";
    return 0;
}
