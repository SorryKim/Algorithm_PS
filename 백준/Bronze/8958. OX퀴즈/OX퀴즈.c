#include <stdio.h>

int main()
{
	int n = 0; // 테스트 케이스의 개수 입력 받기
	char a[80]; // 문자열을 저장
	int i = 0; // 반복문의 조건
	int score = 0;
	int sum = 0;
	int s = 0;

	scanf("%d", &n); //입력 받기

	for (s = 1; s <= n; s++) 
	{
		scanf("%s", a); //입력 받기
	
		for (i = 0; a[i] != '\0'; i++)
		{
			if (a[i] == 'O') 
			{
				score++;
				sum = score + sum;
			}

			else if (a[i] == 'X')
			{
				score = 0;
			}

		}
		printf("%d\n", sum);
		sum = 0;
		score = 0;
	}

	return 0;
}