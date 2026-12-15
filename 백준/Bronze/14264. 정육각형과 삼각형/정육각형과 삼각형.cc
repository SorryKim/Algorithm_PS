#include <iostream>
#include <cmath>
using namespace std;
int main(void)
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	double d;
	cin >> d;
	double result = d * d * sqrt(3) / 4;
	printf("%.10lf\n", result);
	return 0;
}