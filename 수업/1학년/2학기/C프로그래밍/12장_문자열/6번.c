#include<stdio.h>
#include<ctype.h>

int str_upper(char *s);

int main(void)
{
	char s[100];

	printf("문자열을 입력하시오: ");
	gets(s);

	str_upper(s);

	puts(s);

	return 0;
}

int str_upper(char *s)
{
	int i;
	
	for (i = 0; s[i] != 0; i++)
	{
		if (islower(s[i]))
			s[i] = toupper(s[i]);
	}

	return s;	
}