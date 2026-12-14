#include <stdio.h>

int main(void)
{
	float r;
	double a;
	double b;

	printf("구의 반지름을 입력하시오: ");
	scanf_s("%f", &r);

	a = 4 * 3.141592*r*r;
	printf("표면적은 %f입니다.\n", a);

	b = 3.141592 * r * r * r * 4 / 3;
	printf("체적은 %f입니다.", b);


	return 0;
}