#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
	int arr[10] = { 0 };
	int i;
	int max, min = 0;

	srand((unsigned)time(NULL));
	
	for (i = 0; i < 10; i++)
	{
		arr[i] = rand();
		//printf("%d\n", arr[i]); // 확인
	}
	max = arr[0];
	for (i = 0; i < 10; i++)
	{
		if (max < arr[i])
			max = arr[i];
	}
	min = arr[0];
	for (i = 0; i < 10; i++)
	{
		if (min > arr[i])
			min = arr[i];
	}

	printf("최대값은 %d\n", max);
	printf("최소값은 %d", min);

	return 0;
}