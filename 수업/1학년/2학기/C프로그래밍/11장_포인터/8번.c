#include<stdio.h>
/*
int main(void)
{
	int a[10] = { 1,2,3,0 };
	int *A;

	A = a;

	//array_sum(a, 10);

	printf("월급의 합 = %d", array_sum(a, 10)); //지우고
												// 위 아래 //지워도 가능
	//printf("%d", a[0]);

	return 0;
}
int array_sum(int *A, int size)
{
	int i, sum = 0;
	printf("A[] = ");
	for (i = 0; i < size; i++)
	{
		printf("%d ", A[i]);
		sum += A[i];		//*A = sum += A[i]; 첫 주소값 바꿔버려서 안됨
	}
	printf("\n");
	//printf("월급의 합 = %d\n", sum);
	return sum;
}
*/


	int main(void)
{
	int A[10] = { 1,2,3,0 };
	
	array_sum(A, 10);

	//printf("월급의 합 = %d", array_sum(A, 10)); 
	
	return 0;
}
int array_sum(int *A, int size)
{
	int i, sum = 0;
	printf("A[] = ");
	for (i = 0; i < size; i++)
	{
		printf("%d ", A[i]);
		sum += A[i];		
	}
	printf("\n");
	printf("월급의 합 = %d\n", sum);
	return sum;
}
