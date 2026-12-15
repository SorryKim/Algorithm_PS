#include <stdio.h>

int main()
{
	int price, change;
	int sum = 0;
    
	scanf("%d", &price);
	change = 1000 - price;

	while (1) {
		if (change >= 500) {
			sum++;
			change = change - 500;
		}
		else if (change >= 100) {
			sum++;
			change = change - 100;
		}
		else if (change >= 50)
		{
			sum++;
			change = change - 50;
		}
		else if (change >= 10)
		{
			sum++;
			change = change - 10;
		}
		else if (change >= 5) {
			sum++;
			change = change - 5;
		}
		else if (change >= 1)
		{
			sum++;
			change--;
		}
		else
			break;
	}
	printf("%d\n", sum);
	
	return 0;
}