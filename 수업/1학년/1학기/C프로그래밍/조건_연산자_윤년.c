#include <stdio.h>

int main(void)
{
	int y;

	printf("년도를 입력하시오: ");
	scanf_s("%d", &y);

	printf("%s", ((y % 4 == 0) && (y % 100 != 0) || (y % 400 == 0)) ? ("윤년입니다.") : ("평년입니다."));

	return 0;
}