
#include<stdio.h>
#include<ctype.h>

int main(void)
{
	char a = 0;
	int i;
	
	for (i = 0; a != '.'; i++)
	{
		printf("문자를 입력하시오: ");
		a = getchar();	//scanf_s(" %c", &a);
		getchar();
		//scanf_s(" %c", &a);
		if (a == '.');
		else if (isalpha(a))
		{
			if (islower(a))
			{
				a = toupper(a);
				putchar(a);
			}
			else
			{
				a = tolower(a);
				putchar(a);
			}
		}
		printf("\n");
	}
	return 0;
}

/*
#include <stdio.h>
#include <ctype.h>

int main(void)
{
	char c;
	while (1) {
		printf("문자를 입력하시오: ");
		c = getchar();
		if (islower(c))
			printf("%c \n", toupper(c));
		if (isupper(c))
			printf("%c \n", tolower(c));
		if (!isalpha(c))
			printf("알파벳만 입력하시오 ㅎㅎ.. ");
		if (c == '.') break;
		getchar();
	}
	return 0;
}
*/
