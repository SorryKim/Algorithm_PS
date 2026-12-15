#include <iostream>
using namespace std;
int arr[10000];

int main() {
	int n = 0;
	fill_n(arr, 10000, 0);
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		int num;
		scanf("%d", &num);
		arr[num - 1]++;
	}

	
	for (int i = 0; i < 10000; i++) {
		if (arr[i] != 0) {
			for (int j = 0; j < arr[i]; j++) {
				printf("%d\n", i+1);
			}
		}
	}
}