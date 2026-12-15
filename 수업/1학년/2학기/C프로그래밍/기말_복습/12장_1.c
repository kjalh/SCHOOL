#include<stdio.h>
#include<ctype.h>  //02,05

ex02()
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
}

int str_chr(char *s, int c);
ex03()
{
	char a[100];
	char b;

	printf("문자열을 입력하시오: ");
	gets(a);
	printf("개수를 셀 문자를 입력하시오: ");
	b = getchar();

	str_chr(a, b);
}
int str_chr(char *s, int c)
{
	int sum = 0;
	int i;
	for (i = 0; s[i] != 0; i++)
	{
		if (s[i] == c)
			sum++;
	}
	printf("%c의 개수: %d", c, sum);
	return sum;
}

ex05()
{
	char a = 0;
	int i;

	for (i = 0; a != '.'; i++)
	{
		printf("문자를 입력하시오: ");
		a = getchar();
		getchar();
		if (a == '.');
		else if (isalpha(a))
		{
			if (isupper(a))
			{
				a = tolower(a);
				putchar(a);
			}
			else if (islower(a))
			{
				a = toupper(a);
				putchar(a);
			}
		}
		else
			printf("알파벳 입력하시오\n");
		printf("\n");
	}
	
}

void str_upper(char*s);
ex06()
{
	char a[100];

	printf("문자열을 입력하시오: ");
	gets(a);

	str_upper(a);
}
void str_upper(char*s)
{
	int i;
	for (i = 0; s[i] != 0; i++)
	{
		if (islower(s[i]))
			s[i] = toupper(s[i]);
	}
	printf("변환된 문자열: %s", s);
}

ex13()
{
	char a[100];
	int i, c = 0;

	printf("문자열을 입력하시오: ");
	gets(a);
	
	for (i = 0; a[i] != 0; i++)
	{
		if (ispunct(a[i]))
			c++;
	}
	printf("구두점의 개수는 %d입니다.", c);
}

int main(void)
{
	//ex02();
	//ex03();
	//ex05();
	//ex06();
	ex13();
}