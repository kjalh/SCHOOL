#include<stdio.h>

int main(void)
{
	int arr[10][3] = { 0 };
	int i, j;

	for (i = 0; i < 10; i++)
	{
		arr[i][0] = i+1;
		arr[i][1] = (i+1) * (i+1);
		arr[i][2] = (i+1) * (i+1)*(i+1);
	}

	for (i = 0; i < 10; i++)
	{
		for (j = 0; j < 3; j++)
		{
			printf("%5d", arr[i][j]);
		}
		printf("\n");
	}

	return 0;
}

/*
	int main(void)
{
	int arr[10][3] = { 0 };
	int i, j;

	for (i = 1; i <= 10; i++)
	{
		arr[i-1][0] = i;
		arr[i-1][1] = i * i;
		arr[i-1][2] = i * i*i;
	}

	for (i = 0; i < 10; i++)
	{
		for (j = 0; j < 3; j++)
		{
			printf("%5d", arr[i][j]);
		}
		printf("\n");
	}

	return 0;
}
*/