
#include <stdio.h>

int add_count;
int sub_count;
int mul_count;
int div_count;

int add(int, int);
int sub(int, int);
int mul(int, int);
int div(int, int);

int main(void)
{
	int x, y;
	char op;

	while (1)
	{
		printf("연산을 입력하시오: ");
		scanf_s("%d", &x);
		scanf_s("%c", &op);
		scanf_s("%d", &y);


		switch (op)
		{
		case '+':
			printf("연산결과: %d\n", add(x, y));
			break;
		case '-':
			printf("연산결과: %d\n", sub(x, y));
			break;
		case '*':
			printf("연산결과: %d\n", mul(x, y));
			break;
		case '/':
			printf("연산결과: %d\n", div(x, y));
			break;
		}
	}

	return 0;
}


int add(int n, int m)
{
	add_count++;
	printf("덧셈은 총 %d번 실행되었습니다\n", add_count);
	return (n + m);
}

int sub(int n, int m)
{
	sub_count++;
	printf("뺄셈은 총 %d번 실행되었습니다\n", sub_count);
	return (n - m);
}

int mul(int n, int m)
{
	mul_count++;
	printf("곱셈은 총 %d번 실행되었습니다\n", mul_count);
	return (n * m);
}

int div(int n, int m)
{
	div_count++;
	printf("나눗셈은 총 %d번 실행되었습니다\n", div_count);
	return (n / m);
}






