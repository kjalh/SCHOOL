#include <stdio.h>

int main(void)
{
	int x, y, c;

	printf("체중과 키를 입력하세요: ");
	scanf_s("%d%d", &x, &y);
	c = ((x - 100) * 0.9);
	if (c > y)
		printf("저체중입니다.");
	else
		if (c < y)
			printf("과체중입니다.");
		else
			printf("표준체중입니다.");

	return 0;
}