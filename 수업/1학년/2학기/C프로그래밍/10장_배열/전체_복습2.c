#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void ex01()
{
	int arr[12] = { 31,29,31,30,31,30,31,31,30,31,30,31 };
	int i, j;

	for (i = 1, j = 0; i < 13; i++, j++)
		printf("%d월은 %d일 까지 있습니다.\n", i, arr[j]);
}
void ex02()
{
	int arr[10];
	int i, a = 0;
	int max, min;
	srand((unsigned)time(NULL));

	for (i = 0; i < 10; i++) {
		 arr[i] = rand();
		max = arr[0];
		if (arr[i] > max)
			max = arr[i];
		min = arr[0];
		if (min > arr[i])
			min = arr[i];
	}
	printf("최대값은 %d\n", max);
	printf("최소값은 %d", min);
}
void ex06()
{
	int arr[3][5] = { 12,56,32,16,98,99,56,34,41,3,65,3,87,78,21 };
	int i, j;
	int a;
	for (i = 0; i < 3; i++)
	{
		a = 0;
		for (j = 0; j < 5; j++)
		{
			a += arr[i][j];
		}
		
		printf("%d의 합계: %d\n", i, a);
	}
	for (i = 0; i < 5; i++)
	{
		a = 0;
		for (j = 0; j < 3; j++)
		{
			a += arr[j][i];
		}

		printf("%d의 합계: %d\n", i, a);
	}

}
void ex09()
{
	srand((unsigned)time(NULL));
	int arr[5][3] = { 0 };
	int i, j, a;
	int max, min;
	
	for (j = 0; j < 3; j++)
	{
		for (i = 0; i < 5; i++)
		{
			arr[i][j] = rand() % 101;

			max = min = arr[0][j];
			if (arr[i][j] > max)
				max = arr[i][j];
			if (arr[i][j] < min)
				min = arr[i][j];
		}
		printf("시험 #%d의 최대점수=%d\n", j, max);
		printf("시험 #%d의 최저점수=%d\n", j, min);
	}

}
//포인터
void ex11()
{
	int a, b, add, sub;

	printf("두 개의 정수를 입력하시오: ");
	scanf_s("%d%d", &a, &b);

	count(a, b, &add, &sub);

	printf("정수의 합= %d\n", add);
	printf("정수의 차= %d", sub);

}
int count(int a, int b, int *add, int *sub)
{
	*add = a + b;
	*sub = a - b;
}

void main()
{
	//ex01();
	//ex02();
	//ex06();
	//ex09();
	//ex11(); // 포인터
}