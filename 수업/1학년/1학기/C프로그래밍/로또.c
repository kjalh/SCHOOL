#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int i;
	srand(time(NULL));
	for (i = 0; i < 6; i++)
		printf("%d \n", rand()%45 + 1);

	return 0;
}