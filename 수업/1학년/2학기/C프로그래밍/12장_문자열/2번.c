#include<stdio.h>
#include<ctype.h>

int main(void)
{
	char a[100];
	int i;

	printf("공백 문자가 있는 문자열을 입력하시오: ");
	gets(a);

	for (i = 0; a[i] != 0; i++)
	{
		if (isspace(a[i]));
		else
			printf("%c", a[i]);		
	}

	return 0;
}

