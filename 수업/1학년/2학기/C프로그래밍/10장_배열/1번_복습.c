#include<stdio.h>

int main(void)
{
	int arr[12] = { 31,29,31,30,31,30,31,31,30,31,30,31 };
	int i, j;

	for (i = 1, j = 0; i <= 12 && j <= 11; i++, j++)
	{
		printf("%d월은 %d일까지 있습니다.\n", i, arr[j]);
	}
	
	return 0;
}