#include<stdio.h>
//이게 더 보기 편하고 손으로 쓰기 쉬움
static int add_count;
static int sub_count;
static int mul_count;
static int div_count;

int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
int div(int a, int b);

int main(void)
{
	int a, b;
	char c;

	do
	{
		printf("연산을 입력하시오: ");
		scanf_s("%d", &a);
		scanf_s("%c", &c);
		scanf_s("%d", &b);

		switch (c)
		{
		case '+':
			add(a, b);
			break;
		case '-':
			//printf("연산결과 %d\n", sub(a, b));
			sub(a, b);
			break;
		case '*':
			//printf("연산결과 %d\n", mul(a, b));
			mul(a, b);
			break;
		case '/':
			//printf("연산결과 %d\n", div(a, b));
			div(a, b);
			break;
		}
	} while (1);


	return 0;
}
int add(int a, int b)
{

	printf("덧셈은 총 %d번 실행되었습니다.\n", ++add_count);
	printf("연산 결과: %d\n", a + b);
	return (a, b);
}
int sub(int a, int b)
{

	printf("뺄셈은 총 %d번 실행되었습니다.\n", ++sub_count);
	printf("연산 결과: %d\n", a - b);
	return (a, b);
}
int mul(int a, int b)
{

	printf("곱셈은 총 %d번 실행되었습니다.\n", ++mul_count);
	printf("연산 결과: %d\n", a * b);
	return (a, b);
}
int div(int a, int b)
{

	printf("나눗셈은 총 %d번 실행되었습니다.\n", ++div_count);
	printf("연산 결과: %d\n", a / b);
	return (a, b);
}

/*
static int add_count;
static int sub_count;
static int mul_count;
static int div_count;

int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
int div(int a, int b);

int main(void)
{
	int a, b;
	char c;

	do
	{
		printf("연산을 입력하시오: ");
		scanf_s("%d", &a);
		scanf_s("%c", &c);
		scanf_s("%d", &b);

		switch (c)
			{
			case '+':
				printf("연산결과 %d\n", add(a, b));
				break;
			case '-':
				printf("연산결과 %d\n", sub(a, b));
				//sub(a, b);
				break;
			case '*':
				printf("연산결과 %d\n", mul(a, b));
				//mul(a, b);
				break;
			case '/':
				printf("연산결과 %d\n", div(a, b));
				//div(a, b);
				break;
			}
	} while (1);
	

	return 0;
}
int add(int a, int b)
{
	add_count++;
	printf("덧셈은 총 %d번 실행되었습니다.\n", add_count);
	//printf("연산 결과: %d\n", a + b);
	return (a + b);
}
int sub(int a, int b)
{
	sub_count++;
	printf("뺄셈은 총 %d번 실행되었습니다.\n", sub_count);
	//printf("연산 결과: %d\n", a - b);
	return (a - b);
}
int mul(int a, int b)
{
	mul_count++;
	printf("곱셈은 총 %d번 실행되었습니다.\n", mul_count);
	//printf("연산 결과: %d\n", a * b);
	return (a * b);
}
int div(int a, int b)
{
	div_count++;
	printf("나눗셈은 총 %d번 실행되었습니다.\n", div_count);
	//printf("연산 결과: %d\n", a / b);
	return (a / b);
}
*/