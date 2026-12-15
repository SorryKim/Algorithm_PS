// baekjoon_7662
// https://www.acmicpc.net/problem/7662

#include <iostream>
#include <set>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin >> T;
	for (int test = 0; test < T; test++) {
		int k;
		cin >> k;
		multiset<int> set;
		for (int i = 0; i < k; i++) {
			char cmd;
			int n;
			cin >> cmd >> n;
			if (cmd == 'I') {
				set.insert(n);
			}
			if (cmd == 'D') {
				if (!set.empty()) {
					if (n == 1) {
						// end는 끝값 다음 주소값을 가리키고 있다
						auto tmp = set.end();
						tmp--;
						set.erase(tmp);
					}
					else {
						set.erase(set.begin());
					}
				}
				else
					continue;
			}
		}
		if (set.empty()) {
			cout << "EMPTY" << "\n";
		}
		else {
			auto tmp = set.end();
			tmp--;
			cout << *tmp << " " << *set.begin() << "\n";
		}
		
	}

}