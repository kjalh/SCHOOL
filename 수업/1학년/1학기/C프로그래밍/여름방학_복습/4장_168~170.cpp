#include <stdio.h>
//실수형식, 지수형식 나타내기
int ex01()
{
	double a;

	printf("실수를 입력하시오 : ");
	scanf_s("%lf", &a);

	printf("실수 형식으로는 %f입니다.\n", a);
	printf("지수 형식으로는 %e입니다.\n", a);

	return 0;
}
//16진수를 8, 10, 16진수로 출력
int ex02()
{
	int a;

	printf("16진수 정수를 입력하시오 : ");
	scanf_s("%x", &a);

	printf("8진수로는 %#o\n", a);
	printf("10진수로는 %d\n", a);
	printf("16진수로는 %#x", a);

	return 0;
}
//x, y 숫자교환
int ex03()
{
	int x = 10, y = 20, z = 0;

	printf("x = %d  y = %d \n", x, y);
	
	z = y;
	y = x;
	x = z;

	printf("x = %d  y = %d", x, y);

	return 0;
}
//상자부피
int ex04()
{
	double w, h, d;

	printf("상자의 가로 세로 높이를 한번에 입력 : ");
	scanf_s("%lf%lf%lf", &w, &h, &d);

	printf("%lf", w*h*d);

	return 0;
}
//평을 미터로 계산
void ex05()
{
	int a;

	printf("평을 입력하세요 : ");
	scanf_s("%d", &a);

	printf("%lf평방미터입니다.\n",a*3.3058);
	
}
//3.32×10⁻³ +9.76×10+⁻⁸
void ex06()
{
	printf("%lf", 3.32e-3 + 9.76e-8);
}
//운동E 공식 (Ｅ＝( ｍ×v²)÷2.0)
void ex07()
{
	double a, b;

	printf("질량(kg): ");
	scanf_s("%lf", &a);
	printf("속도(m/s): ");
	scanf_s("%lf", &b);
	printf("운동에너지(J): %lf", a*b*b / 2.0);

}
//아스키 코드
void ex08()
{
	int a;

	printf("아스키 코드값을 입력하시오: ");
	scanf_s("%d", &a);
	printf("문자: %c입니다.\n", a);

}
//아스키 코드 'a'+1, 'a'+2, 'a'+3 출력 
void ex09()
{
	printf("%c, %c, %c \n\n", 'a' + 1, 'a' + 2, 'a' + 3);
}
//화재 경보음
void ex10()
{
	printf("\a화재가 발생하였습니다.\n");
}
//"ASCII code", 'A', 'B', 'C' \t \a \n 출력
void ex11()
{
	printf("\"ASCII code\", 'A', 'B', 'C' \n");
	printf("\\t \\a  \\n");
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