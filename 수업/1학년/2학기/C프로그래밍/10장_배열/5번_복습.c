#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void)
{
	int arr[100] = { 0 };
	int i, j, a = 0, b = 0, c = 0, d = 0, e = 0, f = 0, g = 0, h = 0, k = 0, l;

	srand((unsigned)time(NULL));

	for (i = 0; i < 100; i++)
	{
		j = arr[i] = rand() % 10;
		//printf("%d\n", arr[i]);
		if (j == 0)
			a++;
		else if (j == 1)
			b++;
		else if (j == 2)
			c++;
		else if (j == 3)
			d++;
		else if (j == 4)
			e++;
		else if (j == 5)
			f++;
		else if (j == 6)
			g++;
		else if (j == 7)
			b++;
		else if (j == 8)
			h++;
		else if (j == 9)
			k++;
	}
	for (i = 0; i <= 9; i++)
	{
		i;
		a
	}
	
	printf("가장 많이 나온수 = %d");

	return 0;
}