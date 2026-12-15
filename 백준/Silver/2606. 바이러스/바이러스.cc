// baekjoon_2606
// https://www.acmicpc.net/problem/2606

#include <iostream>
using namespace std;

int graph[101][101] = { 0, };
bool check[101] = { false, };
int result = 0;

void DFS(int n) {
	check[n] = true;
	result++;
	int result = 0;
	for (int i = 1; i <= 100; i++) {
		if (graph[n][i] == 1 && check[i] == false) {
			DFS(i);
		}
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int n, k;
	cin >> n >> k;

	for (int i = 0; i < k; i++) {
		int a, b;
		cin >> a >> b;
		graph[a][b] = 1;
		graph[b][a] = 1;
	}
	DFS(1);

	cout << result - 1;
}