#include<stdio.h>
#include<ctype.h>//2,5
//띄어쓰기 없이 문자만 출력
void ex02()
{
	char array[100] = { "i am a boy" };
	int i;
	for (i = 0; array[i] != 0; i++)
	{
		if (isspace(array[i]));
		else
		{
			printf("%c", array[i]);	
		}
	}
}
//문자 개수 세기
int str_chr(char*s, int c);
void ex03()
{
	char a[100];
	char b;
	int i;
	printf("문자열을 입력하시오: ");
	gets(a);
	printf("개수를 셀 문자를 입력하시오: ");
	b = getchar();
	str_chr(a, b);
}
int str_chr(char*s, int c)
{
	int i;
	int count = 0;
	for (i = 0; s[i] != 0; i++)
	{
		if (s[i] == c)
			count++;
	}
	printf("%c의 개수: %d", c, count);
}
//.입력할 때 까지 반복 대->소 소->대
void ex05()
{
	char a = 0;
	int i;
	for(i=0; a != '.'; i++)
	{
		printf("문자를 입력하시오: ");
		a = getchar();
		getchar();
		if (a == '.')
			break;
		else if (isalpha(a))
		{
			if (islower(a))
				a = toupper(a);
			else
				a = tolower(a);		
		}
		else
			printf("!!알파벳 입력하시오!!");
		putchar(a);
		printf("\n");
		
	}


}
//문자열 대소 변경
void str_upper(char*s);
void ex06()
{
	char a[100];

	printf("문자열을 입력하시오: ");
	gets(a);
	str_upper(a);

	puts(a);
}
void str_upper(char*s)
{
	int i;
	for (i = 0; s[i] != 0; i++)
	{
		if (islower(s[i]))
			s[i] = toupper(s[i]);
		else if (isupper(s[i]))
			s[i] = tolower(s[i]);
	}
}
// 구두점 개수
void ex13()
{
	char a[100];
	int i;
	int count = 0;
	printf("문자열을 입력하시오: ");
	gets(a);
	for (i = 0; a[i] != 0; i++)
	{
		if (ispunct(a[i]))
			count++;
	}
	printf("구두점의 개수는 %d입니다.", count);
}

int main(void)
{
	//ex02();
	//ex03();
	//ex05();
	//ex06();
	ex13();
}