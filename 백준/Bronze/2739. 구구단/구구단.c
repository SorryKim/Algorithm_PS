#include <stdio.h>

int main()
{
	int N; // 입력받은 수를 저장할 변수
	int i=1; // 반복문에서 사용할 변수

	scanf("%d", &N); // 사용자로부터 수 입력받기

	while (1)
	{
		if (i >= 10) //10이 넘어갈 경우 stop
			break;
		printf("%d * %d = %d\n", N, i, N*i); // 결과 출력
		i++;
	}

	return 0;
}