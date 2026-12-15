#include <stdio.h>

int main(void) 
{
	int i, j, k;
	
	for (i = 0; i < 7; i++) 
	{
		for (k = 6 - i; k >= 0; k--)
			printf(" ");
		for (j = 0; j <= i; j++)
		{
			printf("*");
		}
		printf("\n");
	}
	return 0;
}
