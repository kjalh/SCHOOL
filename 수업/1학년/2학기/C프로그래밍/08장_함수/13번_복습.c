#include<stdio.h>

float is_multiple(int n, int m);
int main(void)
{
	int a, b;

	printf("첫 번째 정수를 입력하시오: ");
	scanf_s("%d", &a);

	printf("두 번째 정수를 입력하시오: ");
	scanf_s("%d", &b);

	is_multiple(a, b);

	return 0;
}
float is_multiple(int n, int m)
{
	if (n % m == 0)
	{
		printf("%d는 %d의 배수입니다.", n, m);
	}
	else
		printf("%d는 %d의 배수가 아닙니다.", n, m);
	
	return (n, m);
}
