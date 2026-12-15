#include<stdio.h>

int check_alpha(char x);

int main(void)
{
	char a;

	printf("문자를 입력하세요: ");
	scanf_s(" %c", &a);

	check_alpha(a);


	return 0;
}

int check_alpha(char x)
{
	if ('a' <= x && x <= 'z') //|| 'A' <= x && x <= 'Z')
		printf("%c는 알파벳입니다.", x);
	else
		printf("%c는 알파벳이 아닙니다.", x);
	return x;
}
