#include<stdio.h>

int main(void)
{
	int a, b, add, sub;


	printf("두 개의 정수를 입력하시오: ");
	scanf_s("%d%d", &a, &b);
	
	count(a, b, &add, &sub);

	printf("정수의 합: %d\n", add);
	printf("정수의 차: %d\n", sub);


	return 0;
}
int count(int x, int y, int*padd, int*psub)
{
	*padd = x + y;
	*psub = x - y;
}

//포인터 없이
/*
int main(void)
{
	int a, b;
	int add, sub;

	printf("두 개의 정수를 입력하시오: ");
	scanf_s("%d%d", &a, &b);

	add = count1(a, b);
	sub = count2(a, b);
	
	printf("정수의 합: %d\n", add);
	printf("정수의 차: %d\n", sub);

	return 0;
}
int count1(int x, int y)
{
	return x + y;
}
int count2(int x, int y)
{
	return x - y;
}
*/