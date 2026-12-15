#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
	srand((unsigned)time(NULL));
	int num[10] = { 0, };
	int max;
	int i;

	for (i = 0; i < 100; i++)
	{
		
		num[i] = rand() % 10;
		num[i]++;
		//printf("%d\n", num[i]); // 확인
		
	}
	max = num[0];
	for (i = 0; i < 10; i++)
	{
		if (max < num[i])
			max = num[i];
	}

	printf("가장 많이 나온수=%d\n", max);

	return 0;
}
// 내 버전
/*
	int main(void)
{
	srand((unsigned)time(NULL));
	int num[10] = { 0, };
	int max;
	int i, a = 0;

	for (i = 0; i < 100; i++)
	{
		//a = rand() % 10;
		//printf("%d\n", a);
		num[i] = rand() % 10;		
		printf("%d\n", num[i]);
		
	}
	max = num[0];
	for (i = 0; i < 10; i++)
	{
		if (max < num[i])
			max = i;
	}

	printf("가장 많이 나온수=%d\n", max);

	return 0;
}
*/
/*
int main(void)
{
	srand((unsigned)time(NULL));
	int num[10] = { 0, };
	int max;
	int i;

	for (i = 0; i < 100; i++)
		++num[rand() % 10];

	max = 0;
	for (i = 1; i < 10; i++)
	{
		if (max < num[i])
			max = i;
	}

	printf("가장 많이 나온수=%d\n", max);

	return 0;
}*/