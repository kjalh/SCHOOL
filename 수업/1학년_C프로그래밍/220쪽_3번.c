#include <stdio.h>

int main(void)
{
	int x, y, z;

	printf("3개의 정수를 입력하시오: ");
	scanf_s("%d%d%d", &x, &y, &z);

	printf("최대값: ");
	(x >= y && x >= z) ? printf("%d", x) : printf("");
	(y >= x && y >= z) ? printf("%d", y) : printf("");
	(z >= x && z >= y) ? printf("%d", z) : printf("");

	return 0;
}