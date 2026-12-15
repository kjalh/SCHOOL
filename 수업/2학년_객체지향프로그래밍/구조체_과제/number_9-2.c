
#include <stdio.h>
#include <math.h>
struct food {
	char name[100];
	int calories;
};


int main(void)
{
	struct food food_array[3] =
	{ { "aa", 800 },{ "bbb", 500 },{ "xxxx", 700 } };
	int i, j;
	int total=0;
	char food_name[20];

	for (i = 0; i < 100; i++)
	{
		printf("당신이 섭취한 음식 이름을 입력하시오.(입력 종료시 숫자 0 입력) \n");
		scanf(" %s", food_name);

		if (food_name[0] == '0')
			break;

		for (j = 0; j < 3; j++)
			if (strcmp(food_name, food_array[j].name) == 0)
				total += food_array[j].calories;
		
		
	}


		
	printf("총 칼로리=%d\n", total);
	return 0;
}