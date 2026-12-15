#include<stdio.h>
int is_multiple(int n, int m);
main()
{
	int x, y;

	printf("첫번쨰 정수를 입력하시오: ");
	scanf_s("%d", &x);
	printf("두번째 정수를 입력하시오: ");
	scanf_s("%d", &y);

	if (is_multiple(x, y) == 1)
		printf("%d은 %d의 배수입니다.\n", x, y);
	else
		printf("%d은 %d의 배수가 아닙니다.\n", x, y);
}
int is_multiple(int n, int m)
{
	if (n%m == 0)
		return 1;
	else return 0;
}
/*
print_value(int n);
main()
{
	int x;

	while (1)
	{
		printf("값을 입력하시오(종료는 음수): ");
		scanf_s("%d", &x);
		print_value(x);
		if (x < 0) break;
	}
}
print_value(int n)
{
	int i;

	for (i = 0; i < n; i++)
		printf("*");
	printf("\n");
}
*/
/*
void print_value(int n);

int main(void)
{
	int n;
	do
	{
		printf("값을 입력하시오(종료는 음수): ");
		scanf_s("%d", &n);

		print_value(n);
	} while (n > 0);
}
void print_value(int n)
{
	int i;

	for (i = 0; i < n; i++)
		printf("*");
	printf("\n");
}
*/