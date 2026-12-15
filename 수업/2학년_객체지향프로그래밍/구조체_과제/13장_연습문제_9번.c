/*#include <stdio.h>
#include <string.h>

struct food {
	char name[100];
	int calories;
};

int main(void)
{
	struct food food_array[3] = {0};
	int i, a = 0;
	char s[4];

	printf("종료코드: null\n"); //break이용

	while (1)
	{
		for (i = 0; i < 3; i++)
		{
			// struct food food_array[3] = {0,0,0};

			printf("먹은 음식: ");
			scanf_s("%s", food_array[i].name);

			strcpy_s(s, food_array[0].name);
			if (s == "null")
				break;

			printf("칼로리: ");
			scanf_s("%d", &food_array[i].calories);
		}

		if (s == "null")
			break;

		for (i = 0; i < 3; i++)
			a += food_array[i].calories;

		printf("총 칼로리: %d\n", a);
	}
	
	return 0;
	
}*/
/*
* #include <stdio.h>
#include <math.h>
#include <string.h>

struct food {
	char name[100];
	int calories;
};


int main(void)
{
	struct food food_array[3] =
	{ { "aa", 800 },{ "bbb", 500 },{ "xxxx", 700 } };
	int i, j;
	int total = 0;
	char food_name[20];

	for (i = 0; i < 100; i++)
	{
		printf("당신이 섭취한 음식 이름을 입력하시오.(입력 종료시 숫자 0 입력) \n");
		scanf(" %s", &food_name);

		if (food_name[0] == '0')
			break;

		for (j = 0; j < 3; j++)
			if (strcmp(food_name, food_array[j].name) == 0)
				total += food_array[j].calories;


	}



	printf("총 칼로리=%d\n", total);
	return 0;
}
*/
