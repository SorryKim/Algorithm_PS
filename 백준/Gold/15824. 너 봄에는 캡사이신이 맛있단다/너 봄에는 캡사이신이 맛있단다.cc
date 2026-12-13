#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int MOD = 1000000007;
int N;
vector<int> v;
vector<long long> power;

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    v.resize(N, 0);
    for(int i = 0; i < N; i++) cin >> v[i];
    
    return;
}

long long solve(){

    long long ans = 0;
    sort(v.begin(), v.end());
    power.resize(N, 1);
    for(int i = 1; i < N; i++) power[i] = (power[i - 1] * 2) % MOD;
    
    for(int left = 0; left < N - 1; left++){
        for(int right = N - 1; right > left; right--){
            // 고통 지수
            long long pain = v[right] - v[left];
            long long len = right - left - 1;
            long long var = (power[len] * pain) % MOD;
            ans = (ans + var) % MOD;
        }
    }

    return ans;
}

int main(){
    input();
    cout << solve() << "\n";
    return 0;
}
