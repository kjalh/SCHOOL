#include <stdio.h>

int main(void)
{
	double E, m, v;
	printf("질량을 입력해주세요...\n");
	scanf("%lf", &m);
	printf("속도를 입력해주세교...\n");
	scanf("%lf", &v);

	E = m * v*v / 2.0;

	printf("질량 : %.0lf\n", m);
	printf("속도 : %.0lf\n", v);
	printf("운동에너지 : %lf\n", E);

	return 0;
}