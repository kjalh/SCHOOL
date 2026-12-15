#include<stdio.h>

int MENU(int n, int m);
int main(void)
{
	int n = 0, m = 0;
	char c = 0;


	do
	{
		//여기다가 메뉴 목록 써도 됨

		MENU(n, m);

		printf("계산하려면 y를 누르시오: ");
		scanf_s(" %c", &c);

		system("cls"); // 앞 내용 초기화
	} while (c == 'y');

	

	return 0;
}
int MENU(int n, int m)
{
	int a;
	//char c;

	//초기화 할 때 깜박임
	printf("===============================\n");
	printf("MENU\n");
	printf("===============================\n");
	printf("1. 덧셈\n");
	printf("2. 뺼셈\n");
	printf("3. 곱셈\n");
	printf("4. 나눗셈\n");
	printf("5. 나머지\n");

	printf("원하는 메뉴를 선택하시오: ");
	scanf_s("%d", &a);
	 
	printf("숫자 2개를 입력하시오: ");
	scanf_s("%d%d", &n, &m);

	switch (a)
	{
	case 1:
		printf("연산결과 : %d\n", n + m);
		break;
	case 2:
		printf("연산결과 : %d\n", n - m);
		break;
	case 3:
		printf("연산결과 : %d\n", n*m);
		break;
	case 4:
		printf("연산결과 : %d\n", n / m);
		break;
	case 5:
		printf("연산결과 : %d\n", n%m);
		break;
	}
	//이건 안됨
	/*
	printf("계산하려면 y를 누르시오: ");
	scanf_s(" %c", &c);
	*/

	return (n, m);
}