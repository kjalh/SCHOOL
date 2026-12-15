#include <stdio.h>
#include <stdlib.h> //ex04() 때문에 사용
#include <time.h>	//ex04() 때문에 사용
//영어 모음 자음 구별
int ex01()
{
	char a;

	printf("문자를 입력하시오: ");
	scanf_s("%c", &a);

	switch(a)
	{
	case 'a': 
		printf("모음입니다.");
		break;
	case 'e':
		printf("모음입니다.");
		break;
	case 'i':
		printf("모음입니다.");
		break;

	case 'o':
		printf("모음입니다.");
		break;
	case 'u':
		printf("모음입니다.");
		break;
	default:
		printf("자음입니다.");
	}
	return 0;
}
//약수
void ex02()
{
	int a, b;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	printf("정수를 입력하시오: ");
	scanf_s("%d", &b);
	if (a%b==0)
	{
		printf("약수입니다.");
	}
	else
		printf("약수가 아닙니다.");

}
//제일 작은 수
void ex03()
{
	int a, b, c;

	printf("3개의 정수를 입력하시오: ");
	scanf_s("%d%d%d", &a, &b, &c);

	if (a <= b && a <= c)
	{
		printf("제일 작은 정수는 %d입니다.", a);
	}
	else if (b <= a && b <= c)
	{
		printf("제일 작은 정수는 %d입니다.", b);
	}
	else
		printf("제일 작은 정수는 %d입니다.", c);
}
//가위 바위 보
void ex04()
{
	int user, com;

	printf("선택하시오(1: 가위 2: 바위 3: 보)\n");
	scanf_s("%d", &user);

	srand(time(NULL));
	com = (rand() % 3 + 1);

	if (user == 1)
	{
		if (com == 1)
		{
			printf("비겼음\n");
		}
		else if (com == 2)
		{
			printf("사용자가 졌음\n");
		}
		else if (com == 3)
			printf("사용자가 이겼음\n");
	}
	if (user == 2)
	{
		if (com == 1)
			printf("사용자가 이겼음\n");
		else if (com == 2)
			printf("비겼음\n");
		else if (com == 3)
			printf("사용자가 졌음\n");
	}
	if (user == 3)
	{
		if (com == 1)
			printf("사용자가 졌음\n");
		else if (com == 2)
			printf("사용자가 이겼음\n");
		else if (com == 3)
			printf("비겼음\n");
	}
	printf("상대방: %d\n", com);
}
//롤러코스터 이용가능 여부
void ex05()
{
	int cm, age;

	printf("키를 입력하시오(cm): ");
	scanf_s("%d", &
cm);
	printf("나이를 입력하시오: ");
	scanf_s("%d", &age);

	if (cm >= 140 && age >= 10)
		printf("타도 좋습니다.");
	else
		printf("죄송합니다.");

}
//월 -> Jan 이런거
void ex06()
{
	int m;

	printf("월 번호를 입력하시오: ");
	scanf_s("%d", &m);

	switch (m)
	{
	case 1:
		printf("Jan");
		break;
	case 2:
		printf("Feb");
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
		printf("1 ~ 12까지 입력하세요!");
	}

}
//표준체중인지 판별
void ex07()
{
	int h, cm, s;

	printf("체중과 키를 입력하시오: ");
	scanf_s("%d%d", &h, &cm);

	s = (cm - 100)*0.9;
	if (s == h)
	{
		printf("표준체중입니다.\n");
	}
	else if (s > h)
	{
		printf("저체중입니다.\n");
	}
	else
	{
		printf("과체중입니다.\n");
	}
	printf("표준체중: %d\n", s);
}
//놀이공원 자유이용권 가격계산
void ex08()
{
	int time, age;

	printf("현재 시간과 나이를 입력하시오(시간, 나이): ");
	scanf_s("%d %d", &time, &age);
	if (3 <= age <= 12 && age >= 65)
	{
		if (time < 17)
			printf("요금은 25,000원입니다.");
		else
			printf("요금은 10,000원입니다.");
	}
	else
	{
		if (time < 17)
			printf("요금은 34,000원입니다.");
		else
			printf("요금은 10,000원입니다.");
	}
}
//f(x)계산
void ex09()
{
	float a;

	printf("x의 값을 입력하시오: ");
	scanf_s("%f", &a);

	if (a <= 0)
		printf("f(x)의 값은 %f", (a*a)+
(-9 * a) + 2);
	else
		printf("f(x)의 값은 %f", 7 * a + 2);
}
//(x,y)가 속한 사분면
void ex10()
{
	int x, y;

	printf("좌표(x, y): ");
	scanf_s("%d%d", &x, &y);

	if (x > 0 && y > 0)
		printf("1사분면");
	else if (x < 0 && y>0)
		printf("2사분면");
	else if (x < 0 && y < 0)
		printf("3사분면");
	else
		printf("4사분면");

}
//r, t, c 입력 후 도형(rectangle, triangle, circle) 
void ex11()
{
	char a;
	
	printf("문자를 입력하시오.(R, T, C 중 하나): ");
	scanf_s("%c", &a);

	if (a == 'R' || a == 'r')
		printf("Rectangle");
	else if (a == 'T' || a == 't')
		printf("Triangle");
	else if (a == 'C' || a == 'c')
		printf("Circle");
	else
		printf("Unknown");

}
void main()
{
	//ex01();
	//ex02();
	//ex03();
	//ex04();
	//ex05();
	//ex06();
	//ex07();
	//ex08();
	//ex09();
	//ex10();
	//ex11();
}