#include<stdio.h>
#pragma warning(4:4996)

void get_sum_diff(int x, int y, int *p_sum, int *p_diff);
void ex02()
{
	int x = 100, y = 200;
	int sum = 0, diff = 0;

	get_sum_diff(x, y, &sum, &diff);

	printf("합= %d\n", sum);
	printf("차= %d\n", diff);

	return 0;
}
void get_sum_diff(int x, int y, int *p_sum, int *p_diff)
{
	*p_sum = x + y;
	*p_diff = x - y;
}

void array_print(int *A, int size);
void ex04()
{
	int A[10] = { 1,2,3,4,0 };
	//int *A = 0;
	//A = a;
	array_print(A, 10);	//array_print(a, 10);
}
void array_print(int *A, int size)
{
	int i;
	printf("A[] = { ");
	for (i = 0; i < size; i++)
	{
		printf("%d ", A[i]);
	}
	printf("}\n");
}

void convert(double *grades, double * scores, int size);
void ex05()
{
	double g[10];
	double s[10] = { 00.00,11.63,23.26,34.88,46.51,58.14,69.77,81.40,93.02,100.00 };
	double *grades = 0;
	double *scores = 0;
	int i;
	grades = g;
	scores = s;
	
	convert(g, s, 10);
	for (i = 0; i < 10; i++)
		printf("%5.2lf ", scores[i]);
}
void convert(double *grades, double * scores, int size)
{
	int i;
	for (i = 0; i < size; i++)
	{
		grades[i] = (4.30 * scores[i]) / 100;
		printf("%5.2lf ", grades[i]);
	}
	printf("\n");
}

void array_sum(int *A, int size);
void ex08()
{
	int A[10] = { 1,2,3,0 };

	array_sum(A, 10);
}
void array_sum(int *A, int size)
{
	int i, sum = 0;
	printf("A[] = ");
	for (i = 0; i < size; i++)
	{
		printf("%d ", A[i]);
		sum += A[i];		//*A = sum += A[i]; 첫 주소값 바꿔버려서 안됨
	}
	printf("\n");
	printf("월급의 합 = %d\n", sum);
	
}
int main(void)
{
	//ex02();
	//ex04();
	//ex05();
	ex08();
}