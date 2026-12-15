#include <stdio.h>
//카운트
void ex01()
{
	int c, i;
	
	printf("카운터의 초기값을 입력하시오: ");
	scanf_s("%d", &c);

	for (i = c; i >= 0 ; --i)
	{
		printf("%d  ", i);
	}
	printf("\a");
}
//1~100 사이 3의 배수 합
void ex02()
{
	int i, sum = 0;

	for (i = 1; i <= 100; i++)
	{
		if (i % 3 == 0)
			sum += i;
	}
	printf("1부터 100 사이의 모든 3의 배수의 합은 %d입니다.\n", sum);

	/*
	int a = 0, i;

	for (i = a; i <= 100; i += 3)
	{
		a += i; // a = a + i
	}
	printf("1부터 100사이의 모든 3의 배수의 합은 %d입니다.", a);
	*/
}
//정수의 모든 약수
void ex03()
{
	int a, i;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	printf("약수: ");
	for (i = 1; i <= a; ++i)
		if (a%i == 0)
			printf("%d  ", i);
}
//*로 삼각형으로
void ex04()//
{
	int num = 7, i, j, k;

	for (i = 0; i < num; i++)
	{
		for (j = 0; j < num - (i + 1); j++)
			printf(" ");
		for (k = 0; k <= i; k++)
			printf("*");
		printf("\n");
	}
	
}
//정수 삼각형
void ex05()
{
	int n, i, j;

	printf("정수를 입력하시오");
	scanf_s("%d", &n);

	for (i = 1; i <= n; ++i)
	{
		for (j = 1; j <= i; ++j)
			printf("%d ", j);
		printf("\n");
	}
}
//정수 계산기
void ex06()
{
	char op;
	int x, y, result;

	printf("*******************\n");
	printf("A---- add\n");
	printf("S---- Subtract\n");
	printf("M---- Mulyiply\n");
	printf("D---- Divide\n");
	printf("Q---- Quit\n");
	printf("*******************\n");
	
	while (1)
	{
		do
		{
			printf("연산을 선택하시오: ");
			scanf_s(" %c", &op);
		} while (op != 'A'&& op != 'S' && op != 'M' && op != 'D' && op != 'Q');

		if (op == 'Q')
			break;

		printf("두 수를 공백으로 분리하여 입력하시오: ");
		scanf_s("%d%d", &x, &y);

		switch (op)
		{
		case 'A':
			result = x + y;
			break;
		case 'S':
			result = x - y;
			break;
		case 'M':
			result = x * y;
			break;
		case 'D':
			result = x / y;
			break;
		}
		printf("%d\n", result);
	}
}
//2와 100사이 소수 찾기
void ex07()
{/*
	int m = 0, i, n;

	for (i = 2; i <= 100; ++i)
	{
		for (n = 1; n <= i; ++n)
			if (i % n == 0)
				++m;
		if (m == 2)
			printf("%d ", i);
		m = 0;
	}*/
	
	int m = 0, n, i;

	for (i = 2; i <= 100; i++)
	{
		for (n = 1; n <= i; n++)
			if (i%n == 0)
				m++;
		if (m == 2)
			printf("%d ", i);
		m = 0;
	}
	
}
//입력받은 만큼 막대 높이 
void ex08()
{
	int i, a = 0;

	 while (a >= 0)
	{
		printf("막대의 높이(종료:-1): ");
		scanf_s("%d", &a);
		for (i = 1; i <= a; i++)
			printf("*");
		printf("\n");
	}
	/*
		do
	{
		printf("막대의 높이(종료:-1): ");
		scanf_s("%d", &n);
		for (int i = 1; i <= n; i++)
			printf("*");
		printf("\n");
	} while (n >= 0);

	*/
	
}
//10000 안 넘게 n의 값 구하기
void ex09()
{
	// 내 스스로
	int sum = 0, i;

	for (i = 1; ; ++i)
	{	
		sum += i;

		if (sum >= 10000)
		{
			sum -= i;
			--i;
			break;
		}
	}
	printf("1부터 %d까지의 합은 %d입니다.", i, sum);

	/*
		int sum = 0;
	int i = 0;

	while (1)
	{
		i++;
		sum += i;
		
		if (sum >= 10000)
		{
			sum -= i;
			i--;
			break;
		}
	}
	printf("1부터 %d까지의 합이 %d입니다\n", i, sum);
	*/
}
//거듭제곱
void ex10()
{
	int i, b;
	double a, r = 1;

	printf_s("실수의 값을 입력하시오: ");
	scanf_s("%lf", &a);
	printf_s("거듭제곱횟수를 입력하시오: ");
	scanf_s("%d", &b);

	for (i = 1; i <= b; i++)
	{
		r *= a;
	}
	printf("결과값은 %lf", r);

	/*
	double r, result = 1;
	int n;

	printf("실수의 값을 입력하시오: ");
	scanf_s("%lf", &r);
	printf("거듭제곱횟수를 입력하시오: ");
	scanf_s("%d", &n);

	for (int i = 1; i <= n; i++)
		result *= r;

	printf("결과값은 %f", result);
	*/
	



	/*
	
	*/
}
//1^2+2^2+...n^2의 값 출력
void ex11()
{
	int a, r = 0, i;

	printf("n의 값을 입력하시오: ");
	scanf_s("%d", &a);

	for (i = 1; i <= a; ++i)
	{
		r += i * i;
	}
	printf("계산값은 %d입니다.", r);
}
//피보나치 수열
void ex12()
{	
	int i, a = 0, b = 1, c, n;

	printf("몇번째 항까지 구할까요? ");
	scanf_s("%d", &n);

	for (i = 0; i <= n; ++i)
	{
		printf("%d, ", a);
		c = a + b;
		a = b;
		b = c;
	}
}
//순열의 값
void ex13()
{
	/*
	int n, r, i;
	int permutation = 1;

	printf("n의 값: ");
	scanf_s("%d", &n);
	printf("r의 값: ");
	scanf_s("%d", &r);

	for (i = n; i >= (n - r + 1); i--)
		permutation *= i;

	printf_s("%d", permutation);
	*/

	
	int n, r, i;
	int permutation = 1;

	printf("n의 값: ");
	scanf_s("%d", &n);
	printf("r의 값: ");
	scanf_s("%d", &r);

	for (i = n; i >= n - r + 1; i--)
		permutation *= i;

	printf("순열의 값은 %d입니다.", permutation);
	
}
//숫자 1234를 4321로 뒤집기 (숫자가 너무 크면 실행 불가능)
void ex14()
{
	int a, r;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);

	do
	{
		r = a % 10;
		a /= 10;
		printf("%d", r);

	} while (a != 0);
}
void main()
{
	//ex01();
	//ex02();
	//ex03();
	//ex04();
	//ex05();
	//ex06();
	//ex07();
	//ex08();
	//ex09();
	//ex10();
	//ex11();
	//ex12();
	//ex13();
	//ex14();
}