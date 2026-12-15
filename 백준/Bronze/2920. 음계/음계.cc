#include <iostream>
using namespace std;

int main() {
	int array[8];
	int num;
	for (int i = 0; i < 8; i++) {
		cin >> num;
		array[i] = num;
	}
	int ascending[] = {1,2,3,4,5,6,7,8};
	int descending[] = {8,7,6,5,4,3,2,1};
	bool b1 = true;
	bool b2 = true;

	for (int i = 0; i < 8; i++) {
		if (array[i] == ascending[i])
			continue;
		else {
			b1 = false;
			break;
		}
	}

	for (int i = 0; i < 8; i++) {
		if (array[i] == descending[i])
			continue;
		else {
			b2 = false;
			break;
		}
	}

	if (b1 == false && b2 == false)
		cout << "mixed" << endl;
	else if (b1 == true)
		cout << "ascending" << endl;
	else
		cout << "descending" << endl;


}