
#include <stdio.h>
#include <math.h>
struct food {
	char name[100];
	int calories;
};

int main(void)
{
	struct food food_array[3] =
	{ { "aa", 800 },{ "bb", 500 },{ "xx", 700 } };
	int i;
	int total=0;
	
	for (i = 0; i < 3; i++)
		total += food_array[i].calories;
		
	printf("총 칼로리=%d\n", total);
	return 0;
}