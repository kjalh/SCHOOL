#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
	int arr[5][3];
	int i, j, max = 0, min = 0;
	srand((unsigned)time(NULL));

	for (i = 0; i < 5; i++)
		for (j = 0; j < 3; j++)
			arr[i][j] = rand() % 100 + 1;

	for (j = 0; j < 3; j++)
	{
		max = arr[0][j];
		for (i = 0; i < 5; i++)
		{
			if (arr[i][j] > max)
				max = arr[i][j];
			else
				min = arr[i][j];
		}
		printf("시험 #%d의 최대점수: %d\n",j, max);
		printf("시험 #%d의 최저점수: %d\n", j, min);
		/*
		min = arr[0][j];
		for (i = 0; i < 5; i++)
		{
			if (arr[i][j] < min)
				max = arr[i][j];
		}
		printf("시험 #%d의 최저점수: %d\n", j, min);
		*/
	}
	
	return 0;
}