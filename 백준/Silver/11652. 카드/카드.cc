#include <iostream>
#include <map>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int N;
	cin >> N;
	map<long long, int> m;
	int max = 1;
	for (int i = 0; i < N; i++) {
		long long num;
		cin >> num;
		if (m.find(num) != m.end()) {
			m[num]++;
			if (max <= m[num])
				max = m[num];
		}
		else {
			m.insert({ num,1 });
		}
	}

	for (const auto &a : m) {
		if (a.second == max) {
			cout << a.first;
			break;
		}
	}
}