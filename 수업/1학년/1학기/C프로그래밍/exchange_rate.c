
#include <stdio.h>


int main(void)
{
	double rate;
	double usd;
	int krw;

	printf("환율을 입력하시오");
	scanf("%lf", &rate);

	usd = krw / rate;

	printf("원화 %d원은 %lf달러입니다.\n", krw, usd);

	return 0;
}