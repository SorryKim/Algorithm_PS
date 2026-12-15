#include <iostream>
#include <queue>
using namespace std;

int main() {
	int n, k;
	cin >> n >> k;
	queue<int> q, result;
	
	for (int i = 1; i <= n; i++) {
		q.push(i);
	}

	while (q.size() != 0) {

		for (int i = 0; i < k - 1; i++) {
			int num = q.front();
			q.pop();
			q.push(num);
		}

		result.push(q.front());
		q.pop();
	}

	cout << "<";
	while (!result.empty()) {
		if (result.size() == 1) {
			cout << result.front();
			result.pop();
			break;
		}
		int num = result.front();
		cout << num << ", ";
		result.pop();
	}
	cout << ">";
}