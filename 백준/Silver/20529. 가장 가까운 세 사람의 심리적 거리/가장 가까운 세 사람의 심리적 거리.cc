#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>


using namespace std;

int calc(string a, string b){

    int result = 0;
    for(int i = 0; i < 4; i++){
        if(a[i] != b[i]) result++;
    }

    return result;
}

int solve(unordered_map<string, int> &mbtis){
    int ans = 1e9;

    for(auto m1 : mbtis){

        if(m1.second >= 3) return 0;
        // 2개가 같은 경우
        if(m1.second == 2){
            for(auto m2 : mbtis){
                if(m1.first == m2.first) continue;
                ans = min(ans, calc(m1.first, m2.first) * 2);
            }
        }
        // 3개가 다른 경우
        else{
            for(auto m2 : mbtis){
                for(auto m3 : mbtis){
                    if(m1.first == m2.first || m1.first == m3.first || m2.first == m3.first) continue;
                    int val = calc(m1.first, m2.first) + calc(m1.first, m3.first) + calc(m2.first, m3.first);
                    ans = min(ans, val);
                }
            }
        }
    }

    return ans;
}

int main(){
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while(T--){
        int N;
        cin >> N;
        unordered_map<string, int> mbtis;
        for(int i = 0; i < N; i++){
            string s;
            cin >> s;
            mbtis[s]++;
        }

        cout << solve(mbtis) << "\n";
    }

    return 0;
}