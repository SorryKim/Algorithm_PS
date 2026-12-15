#include <iostream>
using namespace std;
int n, result;

int main(){
    string myMBTI, friendMBTI;
    cin >> myMBTI >> n;
    while(n--){
        cin >> friendMBTI;
        if(myMBTI == friendMBTI)
            result++;
    }
    
    cout << result << "\n";
}