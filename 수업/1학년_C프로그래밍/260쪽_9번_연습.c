#include <stdio.h>

int main(void)
{
	float x, fx;

	printf("x의 값을 입력하시오: ");
	scanf_s("%f", &x);

	if (x <= 0)
		fx = x * x - 9 * x + 2;
	else
		fx = 7 * x + 2;

	printf("f(x)의 값은 %f\n", fx);

	printf("11번 줄에 x를 3개 넣어도 값은 같았음 이상함");
	return 0;
}