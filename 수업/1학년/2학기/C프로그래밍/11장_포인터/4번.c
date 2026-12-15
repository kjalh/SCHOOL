#include<stdio.h>
void array_print(int *A, int size);

int main(void)
{
	int a[10] = { 1,2,3,4,0 };
	int *A = 0;

	A = a;

	array_print(a, 10);

	return 0;
}
void array_print(int *A, int size)
{
	int i;
	printf("A[] = { ");
	for (i = 0; i < size; i++)
	{
		printf("%d ", A[i]);
	}
	printf(" }\n");
}