#include<stdio.h>

struct food {
	char name[100];
	int calories;
};

int main(void)
{
	struct food food_array[3] = { {"라면", 500}, {"햄버거", 1000}, {"피자", 600} };
	int i, sum = 0;
	for (i = 0; i < 3; i++)
	{
		sum += food_array[i].calories;
	}
	printf("총 칼로리: %d", sum);

	return 0;
}