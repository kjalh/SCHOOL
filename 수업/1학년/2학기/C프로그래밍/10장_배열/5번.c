#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
	srand((unsigned)time(NULL));

	int fre[100] = { 0 };
	int i, a = 0, b;

	for (i = 0; i < 100; i++)
		++fre[rand() % 10];
	
	for (i = 0; i <= 9; i++)
	{
		if (a < fre[i])
			a = i;
	}
	printf("가장 많이 나온 수 = %d", a);
	
	return 0;
}