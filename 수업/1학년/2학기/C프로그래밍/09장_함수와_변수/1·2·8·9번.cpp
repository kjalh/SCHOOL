#include<stdio.h>
//#include<stdlib.h>
#include<time.h>

//연습문제 1-1번

int add(int, int);
int sub(int, int);
int mul(int, int);
int div(int, int);
void ex01()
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
}
int add(int n, int m)
{
	static int count = 0;
	count++;
	printf("덧셈은 총 %d번 실행되었습니다\n", count);
	return (n + m);
}
int sub(int n, int m)
{
	static int count = 0;
	count++;
	printf("뺄셈은 총 %d번 실행되었습니다\n", count);
	return (n - m);
}
int mul(int n, int m)
{
	static int count = 0;
	count++;
	printf("곱셈은 총 %d번 실행되었습니다\n", count);
	return (n * m);
}
int div(int n, int m)
{
	static int count = 0;
	count++;
	printf("나눗셈은 총 %d번 실행되었습니다\n", count);
	return (n / m);
}


//연습문제 2번
void get_dice_face();
void ex02()
{
	srand((unsigned)time(NULL));

	get_dice_face();
}
void get_dice_face()
{
	static int one, two, three, four, five, six;
	int face;
	int i;
	
	for (i = 0; i < 100; i++)
	{
		face = (rand() % 6) + 1;
		if (face == 1)
			one++;
		else if (face == 2)
			two++;
		else if (face == 3)
			three++;
		else if (face == 4)
			four++;
		else if (face == 5)
			five++;
		else
			six++;
	}
	printf("1->%d\n", one);
	printf("2->%d\n", two);
	printf("3->%d\n", three);
	printf("4->%d\n", four);
	printf("5->%d\n", five);
	printf("6->%d\n", six);
}
//이런 방법도 있다.
/*
	void get_dice_face(int);

int main(void)
{
	srand(time(NULL));

	for (int i = 0; i < 100; i++)
		get_dice_face(i);
	
	return 0;
}

void get_dice_face(int i)
{
	int n;
	static int one = 0;
	static int two = 0;
	static int three = 0;
	static int four = 0;
	static int five = 0;
	static int six = 0;

	n = rand() % 6 + 1;

	switch(n)
	{
	case 1:
		one++;
		break;
	case 2:
		two++;
		break;
	case 3:
		three++;
		break;
	case 4:
		four++;
		break;
	case 5:
		five++;
		break;
	case 6:
		six++;
		break;
	}

	if (i == 99)
	{
		printf("1->%d\n", one);
		printf("2->%d\n", two);
		printf("3->%d\n", three);
		printf("4->%d\n", four);
		printf("5->%d\n", five);
		printf("6->%d\n", six);
	}
}
*/

//연습문제 8번
int integer_count(int x);
void ex03()
{
	int num;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &num);
	printf("자리수의 개수: %d", integer_count(num));
	printf("\n");
}
int integer_count(int x)
{
	static int count = 0;

	if (x > 0)
	{
		integer_count(x / 10);
		count++;
	}
	return count;
}
//이런 방법도 있다.
/*
	int cipher(int);

int main(void)
{
	int x;
	printf("정수를 입력하시오: ");
	scanf_s("%d", &x);
	printf("자리수의 개수: %d",cipher(x));
	printf("\n");

	return 0;
}

int cipher(int x)
{
	static int n;

	if (x / 10 != 0)
		cipher(x / 10);
	n++;
	
	return n;
}
*/

//연습문제 9번
int get_digit_sum(int n);
void ex04()
{
	int num;
	printf("정수를 입력하시오: ");
	scanf_s("%d", &num);
	printf("자리수의 합: %d", get_digit_sum(num));
	printf("\n");
}
int get_digit_sum(int n)
{
	int sum = 0;
	if (n > 0)
	{
		sum += (n % 10) + get_digit_sum(n / 10);
	}
	return sum;
}
//이런 방법도 있음
/*
	
int get_digit_sum(int);

int main(void)
{
	int x;
	printf("정수를 입력하시오: ");
	scanf_s("%d", &x);
	printf("자리수의 합: %d",get_digit_sum(x));
	printf("\n");

	return 0;
}

int get_digit_sum(int x)
{
	int result = 0;

	if(x!=0)
		result = x % 10 + get_digit_sum(x / 10);

	return result;	
}
*/

void main()
{
	ex01(); //실행할거면 stdlib, time 지우고 실행
	//ex02();
	//ex03();
	//ex04();
}