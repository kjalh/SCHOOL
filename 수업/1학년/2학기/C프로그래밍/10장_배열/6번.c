#include<stdio.h>

int main(void)
{
	int a[3][5] = { {12,56,32,16,98},{99,56,34,41,3},{65,3,87,78,21} };
	int i;
	int q = 0;
	int w;
	
	for (w = 0; w <= 2; w++)
	{	
		for (i = 0; i <= 4; i++)
		{
			q += a[w][i];
		}
		printf("%d행의 합계: %d\n", w, q);
		q = 0;
	}
	
	for (i = 0; i <= 4; i++)
	{
		for (w = 0; w <= 2; w++)
		{
			q += a[w][i];
		}
		printf("%d열의 합계: %d\n", i, q);
		q = 0;
	}
	
	return 0;
}