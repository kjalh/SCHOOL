#include<stdio.h>
// 포인터 덧셈, 뺄셈
void get_sum_diff(int x, int y, int *p_sum, int*p_diff);
void ex02()
{
	int x = 100, y = 200;
	int sum = 0, diff = 0;

	get_sum_diff(x, y, &sum, &diff);

	printf("원소들의 합= %d\n원소들의 차=%d", sum, diff);
}
void get_sum_diff(int x, int y, int *p_sum, int*p_diff)
{
	*p_sum = x + y;
	*p_diff = x - y;
}
//1 2 3 4 0 0 0 0
void array_print(int *A, int size);
void ex04()
{
	int array[10] = { 1,2,3,4,0 }; //10을 써야 123400000으로 들어감

	array_print(array, 10);
}
void array_print(int *A, int size)
{
	int i;
	printf("A[] = { ");
	for (i = 0; i < size; i++)
	{
		printf("%d ", A[i]);
	}
	printf("}");
}
//학점 계산
void convert(double*grades, double*scores, int size);
void ex05()
{
	double grades[10] = { 00.00,00.50,01.00,01.50,02.00,02.50,03.00,03.50,04.00,04.30 };
	double scores[10];
	int i;
	for (i = 0; i < 10; i++)
	{
		printf("%5.2f ", grades[i]);
	}
	printf("\n");
	convert(grades, scores, 10);

	
}
void convert(double*grades, double*scores, int size)
{
	int i;
	for (i = 0; i < size; i++)
	{
		scores[i] = (100 * grades[i]) / 4.30;
		printf("%5.2f ", scores[i]);
	}
}
// 월급 합
int array_sum(int *A, int size);
void ex08()
{
	int array[10] = { 1,2,3,0 };
	int i;
	printf("A[i] = ");
	for (i = 0; i < 10; i++)
	{
		printf("%d ", array[i]);
	}
	printf("\n");
	array_sum(array, 10);
	
}
int array_sum(int *A, int size)
{
	int i, sum = 0;
	for (i = 0; i < size; i++)
	{
		sum += A[i];
	}
	printf("월급의 합= %d", sum);
	return sum;
}

int main(void)
{
	//ex02();
	//ex04();
	//ex05();
	ex08();


}