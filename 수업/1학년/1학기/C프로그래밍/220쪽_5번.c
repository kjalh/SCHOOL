#include <stdio.h>

int main(void)
{
	int a;

	printf("100보다 작은 정수 한개를 입력하시오: ");
	scanf_s("%d", &a);

	printf("십의자리 : %d\n", a / 10);
	printf("일의자리 : %d", a % 10);

	return 0;
}