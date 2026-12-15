#include<stdio.h>

int main(void)
{
	int arr[3][5] = {
		12,56,32,16,98,
		99,56,34,41,3,
		65,3,87,78,21
	};

	int i, j, a;

	for (i = 0; i < 3; i++)
	{
		a = 0;
		for (j = 0; j < 5; j++)
		{
			a += arr[i][j];
		}
		printf("%d행의 합계: %d\n", i, a);
		
	}
	
	for (j = 0; j < 5; j++)
	{
		a = 0;
		for (i = 0; i < 3; i++)
		{
			a += arr[i][j];
		}
		printf("%d열의 합계: %d\n", i, a);
	}




	return 0;
}