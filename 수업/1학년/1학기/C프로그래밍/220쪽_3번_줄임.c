#include <stdio.h>

int main(void)
{
	int x, y, z;

	printf("3개의 정수를 입력하시오: ");
	scanf_s("%d%d%d", &x, &y, &z);

	printf("최대값: ");
	(x >= y && x >= z) ? printf("%d", x) : printf("");
	(y >= x && y >= z) ? printf("%d", y) : printf("%d", z);

	return 0;
}printf("입력한 정수 중 가장 작은 수는  입니다.\b\b\b\b\b\b\b\b\b");