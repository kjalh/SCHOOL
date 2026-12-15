#include <stdio.h>

int main(void)
{
	int x = 10;
	int y = 20;
	int z;

	printf("x = %d, y = %d\n", x, y);

	z = x;
	x = y;
	y = z;


	printf("x = %d, y = %d\n", x, y);
	return 0;




}
