#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{	
	b_rand();

	return 0;
}

int b_rand()
{
	int i;

	srand((unsigned)time(NULL));
	for (i = 0; i < 10; i++)
	{
		printf("%d\t", rand() % 2);
	}		
}