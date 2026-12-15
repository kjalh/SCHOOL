#include <stdio.h>

int main(void)
{
	int x, num;

	printf("카원터의 초기값을 입력하시오: ");
	scanf_s("%d", &num);

	for (x = num; x > 0; x--)
	{
		printf("%d \a",x);
	}
	
	return 0;
}