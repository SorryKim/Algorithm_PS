#include<iostream>
#include<queue>
#include<string>

using namespace std;

int N;
string a;
queue<int> q;

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
   
    for (int i = 0; i < N; i++) {
        cin >> a;
        if (a == "push") {
            int num;
            cin >> num;
            q.push(num);
        }
        else if (a == "pop") {
            if (!q.empty()) {
                cout << q.front() << "\n";
                q.pop();
            }
            else
                cout << -1 << "\n";
        }
        else if (a == "size") {
            cout << q.size() << "\n";

        }
        else if (a == "empty") {
            if (q.empty())
                cout << 1 << "\n";
            else
                cout << 0 << "\n";
        }
        else if (a == "front") {
            if (q.empty())
                cout << -1 << "\n";
            else
                cout << q.front() << "\n";
        }
        else if (a == "back") {
            if (q.empty())
                cout << -1 << "\n";
            else
                cout << q.back() << "\n";
        }
    }
}
