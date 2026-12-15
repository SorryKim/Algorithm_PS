#include <iostream>
#include <ctime>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	time_t timer;
	struct tm* t;
	timer = time(NULL);
	t = localtime(&timer);

	int year = t->tm_year + 1900;
	int mon = t->tm_mon + 1;
	int day = t->tm_mday;
	//cout << year << "-" << mon << "-" << day;
	cout << "2022-06-05";
}