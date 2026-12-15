#include <iostream>
#include <string>
using namespace std;

int main()
{
	int n;
	int array[10];
	for (int i = 0; i < 10; i++) {
		cin >> n;
		array[i] = n%42;
	}

	int count = 0;

	for (int i = 0; i < 10; i++) {
		bool b = true;
		for (int j = i+1; j < 10; j++) {
			if (array[i] == array[j])
				b = false;
		}
		if (b == true)
			count++;
	}

	cout << count;
}