#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void ex02()
{
	get_dice_face();
}
int get_dice_face()
{
	srand((unsigned)time(NULL));
	int on = 0, tw = 0, th = 0, fo = 0, fi = 0, si = 0;
	int i, a;
	for (i = 0; i < 100; i++)
	{
		a = rand() % 6 + 1;
		
		if (a == 1)
			on++;
		else if (a == 2)
			tw++;
		else if (a == 3)
			th++;
		else if (a == 4)
			fo++;
		else if (a == 5)
			fi++;
		else if (a == 6)
			si++;
	}
	printf("1->%d\n", on);
	printf("2->%d\n", tw);
	printf("3->%d\n", th);
	printf("4->%d\n", fo);
	printf("5->%d\n", fi);
	printf("6->%d\n", si);
}

void ex08()
{
	int a;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	num(a);
	//printf("자리의 개수: %d", num(a));
}
int num(int n)
{
	int a = 0;
	do
	{
		n = n / 10;
		a++;
	} while (n != 0);
	printf("자리의 개수: %d", a);
	return n;
}

void ex09()
{
	int a;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	
	printf("자리수의 합: %d", get_digit_sum(a));
}
int get_digit_sum(int n)
{
	int a = 0;
	if(n>0)
		a += (n % 10) + get_digit_sum(n / 10);
	
	return a;
}

void main()
{
	//ex02();
	//ex08();
	ex09();
}