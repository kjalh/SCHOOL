#include<stdio.h>

int main(void)
{
	char a[100];
	int i, b = 0;

	printf("문자열을 입력하시오: ");
	gets(a);
	
	for (i = 0; a[i] != 0; i++)
	{
		if (a[i] == '.' || a[i] == ',')
			b++;
	}
	printf("%d번", b);
	return 0;
}