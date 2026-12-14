#include <stdio.h>

int main(void)
{
	int a, b;

	printf("정수 2개를 입력하시오: ");
	scanf_s("%d%d", &a, &b);

	printf("몫 : %d, 나머지 : %d", a / b, a%b);
	return 0;
}