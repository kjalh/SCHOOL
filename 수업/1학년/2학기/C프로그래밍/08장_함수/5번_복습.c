#include<stdio.h>

//double round(double f);
int main(void)
{
	double f;

	printf("실수를 입력하시오: ");
	scanf_s("%lf", &f);

	//printf("반올림한 값은 %d입니다.", (int)(f + 0.5)); // 함수없이도 됨
	round(f);

	return 0;
}
double round(double f)
{
	printf("반올림한 값은 %d입니다.", (int)(f + 0.5));

}