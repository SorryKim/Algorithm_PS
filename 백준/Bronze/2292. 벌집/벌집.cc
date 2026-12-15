#include <iostream>
using namespace std;

int main() {
	// 사용자로부터 수 입력받기
	int n;
	cin >> n; 
	int layer = 1;

	for (int i = 2; i <= n; layer++) {
		i += layer * 6;
	}

	if (n == 1)
		cout << 1;
	else
		cout << layer;
}