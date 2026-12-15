#include <stdio.h>

int main(void)
{
	int x, y, z, q;

	printf("3개의 정수를 입력하시오: ");
	scanf_s("%d%d%d", &x, &y, &z);

	if (x > y)
		if (y > z)
			q = z;
		else
			q = y;
	else
		if (x > z)
			q = z;
		else
			q = x;
	printf("제일 작은 정수는 %d입니다.", q);

	return 0;
}