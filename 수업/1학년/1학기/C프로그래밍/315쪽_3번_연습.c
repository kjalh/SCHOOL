#include <stdio.h>

int main(void)
{
	int x, y;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &x);
	printf("약수: ");
	for (y = 1; y <= x; y++)
	{
		if (x%y == 0)
			printf("%d ", y);
	}
	return 0;
}