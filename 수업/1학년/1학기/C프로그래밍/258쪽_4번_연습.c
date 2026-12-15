#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void)
{
	int user, com;

	printf("선택하시오(1: 가위 2: 바위 3: 보): ");
	scanf_s("%d", &user);

	srand((unsigned)time(NULL));
	com = rand() % 3 + 1;

	if (user == 1)
		if (com == 1)
			printf("비겼습니다.\n");
		else if (com == 2)
			printf("졌습니다.\n");
		else if (com == 3)
			printf("졌습니다.\n");

	if (user == 2)
		if (com == 1)
			printf("비겼습니다.\n");
		else if (com == 2)
			printf("졌습니다.\n");
		else if (com == 3)
			printf("졌습니다.\n");

	if (user == 3)
		if (com == 1)
			printf("비겼습니다.\n");
		else if (com == 2)
			printf("졌습니다.\n");
		else if (com == 3)
			printf("졌습니다.\n");

	return 0;
}