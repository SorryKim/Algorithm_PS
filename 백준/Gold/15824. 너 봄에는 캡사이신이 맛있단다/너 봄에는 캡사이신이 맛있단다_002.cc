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
    

    for(int i = 0; i < N; i++){

        int var = v[i];
        
        // 1. var이 최솟값 2^(N - i - 1)
        long long minSum = (var * power[N - i - 1]) % MOD;
        
        // 2. var이 최댓값 2^(i)
        long long maxSum = (var * power[i]) % MOD;

        ans = (ans + maxSum - minSum + MOD) % MOD;
    }
    
    return ans;
}

int main(){
    input();
    cout << solve() << "\n";
    return 0;
}
