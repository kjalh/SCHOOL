#include<stdio.h>
#include<string.h>

int str_chr(char *s, int c);
int main(void)
{
	char a[100];
	char c;

	printf("문자열을 입력하시오: ");
	gets(a);

	printf("개수를 셀 문자를 입력하시오: ");
	c = getchar();


	printf("%c의 개수 : %d", c, str_chr(a, c));
	return 0;
}
int str_chr(char *s, int c)
{

	int i;
	int count = 0;
	for (i = 0; i < strlen(s); i++) {
		if (s[i] == c)
			count++;
	}
	return count;

}

/*
#include<stdio.h>
#include<string.h>

int str_chr(char *s, int c);
int main(void)
{
	char a[100];
	char c;

	printf("문자열을 입력하시오: ");
	gets(a);

	printf("개수를 셀 문자를 입력하시오: ");
	c = getchar();

	str_chr(a, c);

	return 0;
}
int str_chr(char *s, int c)
{
	int i;
	int count = 0;
	for (i = 0; s[i] != 0; i++)
	{
		if (strchr(s[i], c))
			count++;
	}
	printf("%c의 개수 : %d", c, count);

	return s, c;
}*/