#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
	int arr[5][3] = { 0 };
	int i, j, max = 0, min = 0;

	srand((unsigned)time(NULL));

	for (i = 0; i < 5; i++)
	{
		arr[i][0] = rand() % 101;
		arr[i][1] = rand() % 101;
		arr[i][2] = rand() % 101;
	}
	/*
	max = arr[0][0];
	for (i = 0; i < 5; i++)
		{
			if (max < arr[i][0])
				max = arr[i][0];
		}
	printf("시험 #%c의 최대점수= %d\n", '0', max);

	max = arr[1][1];
	for (i = 0; i < 5; i++)
	{
		if (max < arr[i][1])
			max = arr[i][1];
	}
	printf("시험 #%c의 최대점수= %d\n", '1', max);

	max = arr[2][2];
	for (i = 0; i < 5; i++)
	{
		if (max < arr[i][2])
			max = arr[i][2];
	}
	printf("시험 #%c의 최대점수= %d\n", '2', max);
	*/
	for (j = 0; j < 3; j++)
	{
		max = arr[0][j];

		for (i<0; i<5; i++)
		{
			if (max < arr[j][j])
				max = arr[i][j];
		}
		printf("시험 #%d의 최대점수= %d\n", j, max);

		min = arr[0][j];
		for (j = 0; j < 3; j++)
		{
			min = arr[0][j];
			for (i<0; i<5; i++)
			{
				if (min > arr[j][j])
					min = arr[i][j];
			}

			printf("시험 #%d의 최저점수= %d\n", j, min);
		}
	}




	return 0;
}