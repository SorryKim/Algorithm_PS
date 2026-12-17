#include <iostream>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S;
    cin >> S;

    int sum = 0;
    int weight = 0;

    for(int i = 0; i < 13; i++){
        int w = (i % 2 == 0) ? 1 : 3;

        if(S[i] == '*'){
            weight = w;
            continue;
        }

        sum += (S[i] - '0') * w;
    }

    for(int i = 0; i <= 9; i++){
        if((sum + i * weight) % 10 == 0){
            cout << i << "\n";
            break;
        }
    }

    return 0;
}