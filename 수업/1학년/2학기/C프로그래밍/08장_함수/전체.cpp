#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//연습문제 2번
void check_alpha(char ch);
void ex01()
{
	char ch;

	printf("문자를 입력하시오: ");
	scanf_s("%c", &ch);

	check_alpha(ch);
}
void check_alpha(char ch)
{
	if (ch >= 'a'&&ch <= 'z')
		printf("%c는 알파벳 문자입니다.\n", ch);
	//return;
}

//연습문제 4번
void is_leap(int year);
void ex02()
{
	int year;

	printf("연도를 입력하시오: ");
	scanf_s("%d", &year);

	is_leap(year);

}
void is_leap(int year)
{
	if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
		printf("%d년은 366일입니다.\n", year);
	else
		printf("%d년은 365일입니다.\n", year);
}

//연습문제 5번
/*
void round(double f); //f없어도 실행 가능
void ex03()
{
	double f;

	printf("실수를 입력하시오: ");
	scanf_s("%lf", &f);

	round(f);
}
void round(double f)
{
	int result;

	result = (int)(f + 0.5);
	printf("반올림한 값은 %d입니다.", result);
}
*/

//연습문제 9번
void b_rand();
void ex04()
{
	int i;

	srand((unsigned)time(NULL));

	for (i = 0; i < 5; i++)
	{
		b_rand();
	}
	printf("\n");
}
void b_rand()
{
	printf("%d ", rand() % 2);
}

//연습문제 12번
void print_value(int n);
void ex05()
{
	int n;
	do
	{
		printf("값을 입력하시오(종료는 음수): ");
		scanf_s("%d", &n);

		print_value(n);
	} while (n > 0);
}
void print_value(int n)
{
	int i;

	for (i = 0; i < n; i++)
		printf("*");
	printf("\n");
}

//연습문제 13번
int is_multiple(int n, int m);
void ex06()
{
	int n, m;

	printf("첫번쨰 정수를 입력하시오: ");
	scanf_s("%d", &n);
	printf("두번째 정수를 입력하시오: ");
	scanf_s("%d", &m);

	if (is_multiple(n, m) == 1)
		printf("%d은 %d의 배수입니다.\n", n, m);
	else
		printf("%d은 %d의 배수가 아닙니다.\n", n, m);
}
int is_multiple(int n, int m)
{
	if (n%m == 0)
		return 1;
	else
		return 0;
}

//연습문제 18번
void menu();
void ex07()
{
	int a;
	int n, m;
	char ch = 0;

	menu();

	do
	{
		printf("원하는 메뉴를 선택하시오: ");
		scanf_s("%d", &a);
		printf("숫자 2개를 입력하시오: ");
		scanf_s("%d%d", &n, &m);

		switch (a)
		{
		case 1:
			printf("연산결과: %d\n", n + m);
			break;
		case 2:
			printf("연산결과: %d\n", n - m);
			break;
		case 3:
			printf("연산결과: %d\n", n * m);
			break;
		case 4:
			printf("연산결과: %d\n", n / m);
			break;
		case 5:
			printf("연산결과: %d\n", n % m);
			break;
		}

		printf("계속하려면 y를 누르시오: ");
		scanf_s(" %c", &ch);

		system("cls"); // 앞에 있던 내용 초기화

	} while (ch == 'y');
}
void menu()
{
	printf("============================\n");
	printf("MENU\n");
	printf("============================\n");
	printf("1. 덧셈\n");
	printf("2. 뺄셈\n");
	printf("3. 곱셈\n");
	printf("4. 나눗셈\n");
	printf("5. 나머지\n");
}


void main()
{
	//ex01();
	//ex02();
	//ex03(); // #include <math.h> 지우고 실행
	//ex04();
	//ex05();
	//ex06();
//	ex07();
}