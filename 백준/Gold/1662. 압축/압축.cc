#include <iostream>
#include <vector>
#include <stack>
#include <string>

using namespace std;

string S;

void input(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> S;

    return;
}

int solve(){
  
    int ans = 0;

    stack<int> lens; // '(' 전까지의 문자열의 길이
    stack<int> nums; // K

    int len = 0;

    for(int i = 0; i < S.size(); i++){
        if(S[i] == '('){
            nums.push(S[i - 1] - '0');
            lens.push(len - 1); // K는 len의 포함 x
            len = 0;
        }
        else if(S[i] == ')'){
            len = nums.top() * len + lens.top();
            nums.pop();
            lens.pop();
            
        }
        else len++;
    }

    return len;
}   

int main(){
    input();
    cout << solve() << "\n";
    return 0;
}