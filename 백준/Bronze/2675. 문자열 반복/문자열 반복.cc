#include <iostream>
#include <string>

using namespace std;

int main()
{
	int t;
	cin >> t;
	
	for (int i = 0; i < t; i++) {
		string str;
		int num;
		cin >> num;
		cin >> str;
		for (int j = 0; j < str.size(); j++) {
			for (int k = 0; k < num; k++)
				cout << str[j];
		}
		cout << endl;
	}
}