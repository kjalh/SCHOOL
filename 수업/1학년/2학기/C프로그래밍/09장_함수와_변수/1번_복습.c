#include<stdio.h>

static int add_count;
static int sub_count;
static int mul_count;
static int div_count;

int add(int x, int y);
int sub(int x, int y);
int mul(int x, int y);
int div(int x, int y);

int main(void)
{
	int x, y;
	char a;

	do
	{
		printf("연산을 입력하시오: ");
		scanf_s("%d", &x);
		scanf_s("%c", &a);
		scanf_s("%d", &y);
		switch (a)
		{
		case '+':
			printf("연산 결과: %d\n", add(x, y));
			break;
		case '-':
			printf("연산 결과: %d\n", sub(x, y));
			break;
		case '*':
			printf("연산 결과: %d\n", mul(x, y));
			break;
		case '/':
			printf("연산 결과: %d\n", div(x, y));
			
		}
	} while (1);
	

	return 0;
}
int add(int x, int y)
{
	add_count++;
	printf("덧셈은 총 %d번 실행되었습니다.\n", add_count);
	return (x + y);
}
int sub(int x, int y)
{
	sub_count++;
	printf("뺄셈은 총 %d번 실행되었습니다.\n", sub_count);
	return (x - y);
}
int mul(int x, int y)
{
	mul_count++;
	printf("곱셈은 총 %d번 실행되었습니다.\n", mul_count);
	return (x * y);
}
int div(int x, int y)
{
	div_count++;
	printf("나눗셈은 총 %d번 실행되었습니다.\n", div_count);
	return (x / y);
}