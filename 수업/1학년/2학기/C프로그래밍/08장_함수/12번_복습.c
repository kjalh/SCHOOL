#include<stdio.h>

int print_value(int n);

int main(void)
{
	int a;

	printf("값을 입력하시오: ");
	scanf_s("%d", &a);

	print_value(a);

	return 0;
}
int print_value(int n)
{
	int i;

	for (i = 0; i < n; i++)
	{
		printf("*");
	}
	return n;
}