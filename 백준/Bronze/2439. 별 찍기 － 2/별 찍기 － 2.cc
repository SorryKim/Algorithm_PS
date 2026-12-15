#include <iostream>
#include <string>

using namespace std;

int main()
{
	int num;
	cin >> num;
	char* array = new char[num];
	fill_n(array, num, ' ');

	for (int i = 0; i < num; i++) {
		array[num - i - 1] = '*';
		for (int j = 0; j < num; j++) {
			cout << array[j];
		}
		cout << endl;
	}



	delete array;

}