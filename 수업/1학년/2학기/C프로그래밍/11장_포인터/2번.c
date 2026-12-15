#include<stdio.h>
void get_sum_diff(int x, int y, int *p_sum, int *p_diff);

int main(void)
{
	int a, b, q, w;

	printf("원소 2개 입력: ");
	scanf_s("%d%d", &a, &b);

	get_sum_diff(a, b, &q, &w);

	printf("원소들의 합: %d\n", q);
	printf("원소들의 차: %d\n", w);

	return 0;
}
void get_sum_diff(int x, int y, int *p_sum, int *p_diff)
{
	*p_sum = x + y;
	*p_diff = x - y;
}