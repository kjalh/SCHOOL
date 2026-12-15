#include<stdio.h>

int get_digit_sum(int n);
int main(void)
{
	int a;
	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);

	//get_digit_sum(a);
	printf("자리수의 합: %d", get_digit_sum(a));
	return 0;
}
int get_digit_sum(int n)
{
	int a = 0;
	if (n > 0)
	{
		a += (n % 10) + get_digit_sum(n / 10);
	}
	
	//printf("자리수의 합: %d", a);

	return n;
}