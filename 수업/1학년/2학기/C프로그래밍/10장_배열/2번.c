#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
	int x[10];
	int i, max, min;

	srand((unsigned)time(NULL));

	for (i = 0; i < 10; i++)
	{
		x[i] = rand();
	}

	max = min = x[0];

	for (i = 1; i < 10; i++)
	{
		if (min > x[i])
			min = x[i];
		if (max < x[i])
			max = x[i];
	}

	printf("최대값은 %d\n", max);
	printf("최소값은 %d\n", min);

	return 0;
}


/* 이런식이면 오류남
int main(void)
{
	int x[10];
	int max, min;
	int i;
	
	srand((unsigned)time(NULL));

	for (i = 0; i <= 10; i++)
	{
		x[i] = rand();
	}

	max = x[0];
	min = x[0];

	if (max < x[i])
		max = x[i];
	if (min > x[i])
		min = x[i];

	printf("최대값은 %d\n", max);
	printf("최소값은 %d\n", min);

	return 0;
}
*/
