#include <stdio.h>

int main(void)
{
	long double w, d, h;

	printf("상자의 가로 세로 높이를 잎력하시오: ");

	scanf_s("%lf%lf%lf", &w, &d, &h);


	printf("상자의 부피는 %f 입니다.\n", w * d*h);

		return 0;

} 