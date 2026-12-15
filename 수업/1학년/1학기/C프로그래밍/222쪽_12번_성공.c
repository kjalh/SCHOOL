#include <stdio.h>

int main(void)
{
	char a, b, c, d;
	unsigned int k = 0;

	printf("첫번째 문자를 입력하시오: ");
	scanf_s("%c", &a);
	getchar();
	k = a;

	printf("두번째 문자를 입력하시오: ");
	scanf_s("%c", &b);
	getchar();
	k = b << 8 | k;

	printf("세번째 문자를 입력하시오: ");
	scanf_s("%c", &c);
	getchar();
	k = c << 16 | k;

	printf("네번째 문자를 입력하시오: ");
	scanf_s("%c", &d);
	getchar();
	k = d << 24 | k;
	
	printf("결과값: %x", k);

	return 0;
}