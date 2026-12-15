#include <stdio.h>
 
int main(void)
{
	int a;
	
	printf("아스키 코드값을 입력하시요:\n" );
	scanf_s("%d", &a);

	printf("문자는: %c입니다.", a);

	return 0;
}