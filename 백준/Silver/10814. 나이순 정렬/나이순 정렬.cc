#include <iostream>
#include <algorithm>
#include <vector>
#include <utility>
using namespace std;

bool compare(pair<int,string> a, pair<int,string> b) {
	

	return a.first < b.first;
}
int main() {
	vector<pair<int, string>> v;
	int num;
	cin >> num;
	for (int i = 0; i < num; i++) {
		int age;
		string name;
		cin >> age >> name;
		v.push_back({ age, name });
	}

	stable_sort(v.begin(), v.end(), compare); // 원래의 순서를 손상시키지 않는 안정정렬

	for (int i = 0; i < num; i++) {
		cout << v[i].first << " " << v[i].second << "\n";
	}

}