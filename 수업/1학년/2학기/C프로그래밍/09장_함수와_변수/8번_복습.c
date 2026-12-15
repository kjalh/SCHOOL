#include<stdio.h>

int num_count(int x);

int main(void)
{
	int a;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);

	printf("자리수의 개수: %d", num_count(a));

	return 0;
}
int num_count(int x)
{
	static int count;

	if (x > 0)
	{	
		num_count(x / 10);
		count++;	
	}

	return count;

}
//이건 오류남 (반복문 빼고 시도 ㄱㄱ)
/*
int num_count(int x)
{
	static int count;
	
	if (x < 0)
	{
		while (1)
		{
			num_count(x / 10);
			count++;
		}
		
	}

	return count;

}
*/