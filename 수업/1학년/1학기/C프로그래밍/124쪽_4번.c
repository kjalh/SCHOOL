#include <stdio.h>

int main(void)
{
	float c;
	float f;

	printf("화씨값을 입력하시오: ");
	scanf_s("%f", &f);
	c = (5.0 / 9.0)*(f - 32.0);
	printf("%f", c);
	printf("섭씨값은 %lf도입니다.", c);

	return 0;
}