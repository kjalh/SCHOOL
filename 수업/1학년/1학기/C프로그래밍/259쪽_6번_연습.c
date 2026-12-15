#include <stdio.h>

int main(void)
{
	int x;

	printf("월번호를 입력하시오: ");
	scanf_s("%d", &x);
	
	switch (x)
	{
	case 1:
		printf("Jan");
		break;
	case 2:
		printf("Fed");
		break;
	case 3:
		printf("Mar");
		break;
	case 4:
		printf("Apr");
		break;
	case 5:
		printf("May");
		break;
	case 6:
		printf("Jun");
		break;
	case 7:
		printf("Jul");
		break;
	case 8:
		printf("Aug");
		break;
	case 9:
		printf("Sep");
		break;
	case 10:
		printf("Oct");
		break;
	case 11:
		printf("Nov");
		break;
	case 12:
		printf("Dec");		
		break;
	default:
		printf("1~12 숫자를 입력하세요.");
	}
	return 0;
}