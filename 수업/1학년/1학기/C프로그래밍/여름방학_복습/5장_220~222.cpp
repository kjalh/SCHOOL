#include <stdio.h>
//몫과 나머지 구하기
int ex01()
{
	int a, b;

	printf("2개의 정수를 입력하시오: ");
	scanf_s("%d%d", &a, &b);
	printf("몫: %d  나머지: %d", a / b, a%b);

	return 0;
}
//double로 합,차 곱, 몫 구하는 프로그램
int ex02()
{
	double a, b;

	printf("실수를 입력하시오: ");
	scanf_s("%lf%lf", &a, &b);
	printf("합: %lf, 차: %lf, 곱: %lf, 몫: %lf", a + b, a - b, a*b, a / b);
	
	return 0;
}
//3정수 입력 후에 가장 큰 수 찾기
int ex03()
{
	int a, b, c;

	printf("3개의 정수를 입력하시오: ");
	scanf_s("%d%d%d", &a, &b, &c);
	printf("최대값: ");
	(a >= b && a >= c ? printf("%d", a) : printf(""));
	(b >= a && b >= c ? printf("%d", b) : printf("%d",c));
	//(c >= a && c >= b ? printf("%d", c) : printf(""));
	
	return 0;
}
//cm-> ft,in
int ex04()
{
	float a;

	printf("키를 입력하세요(cm): ");
	scanf_s("%f", &a);
	printf("%.0fcm는 %.0f피트(ft) %f인치(in)입니다.", a, a / 30.48, a / 2.54);

	return 0;
}
//십의 자리 일의 자리 구별
int ex05()
{
	int a;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);

	printf("십의 자리: %d\n", a / 10);
	printf("일의 자리: %d\n", a % 10);

	return 0;
}
//2의 보수
int ex06()
{
	int a;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	printf("2의 보수: %d", ~a + 1);
	return 0;
}
//비트연산자로 2곱하는 법
int ex07()
{
	int a, b;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	printf("2를 곱하고 싶은 횟수: ");
	scanf_s("%d", &b);
	printf("%d<<%d의 값: %d", a, b, a << b);
	return 0;
}
//구의 (표)면적, 체적(부피) 구하기
void ex08()
{
	float a;

	printf("구의 반지름을 입력하시오: ");
	scanf_s("%f", &a);
	printf("표면적은 %f입니다.\n", a * a * 3.141592 * 4);
	printf("체적은 %f입니다.", a * a * a * 3.141592 * 4/3);
}
// 탈레스의 정리
void ex09()
{
	float a, b, c;

	printf("지팡이의 높이를 입력하시오: ");
	scanf_s("%f", &a);
	printf("지팡이 그림자의 길이를 입력하시오: ");
	scanf_s("%f", &b);
	printf("피라미드까지의 거리를 입력하시오: ");
	scanf_s("%f", &c);
	printf("피라미드의 높이는 %f입니다.", a*c / b);
}
//(조건)?(참):(거짓); 공식으로 1,2,3,4사분면 구하기
void ex10()
{
	int a;
	int b;

	printf("x 좌표를 입력하시오: ");
	scanf_s("%d", &a);
	printf("y 좌표를 입력하시오: ");
	scanf_s("%d", &b);
	printf("");
	(a > 0 && b > 0 ? printf("1사분면") : printf(""));
	(a < 0 && b > 0 ? printf("2사분면") : printf(""));
	(a < 0 && b < 0 ? printf("3사분면") : printf("4사분면"));
	//(a > 0 && b < 0 ? printf("4사분면") : printf(""));
}
//에라토스테네스 지구크기 측정 공식
void ex11()
{
	int a;
	float b;

	printf("거리를 입력하시오: ");
	scanf_s("%d", &a);
	printf("각도를 입력하시오: ");
	scanf_s("%f", &b);
	printf("지구의 반지름은 %f", a * 360 / (7.2 * 2 * 3.14));
}
//비트 이동연산자와 비트 OR연산자 사용해서 
//0부터~7,8~15,16~23,24~31까지 저장 결과값은 16진수로
void ex12()
{
	unsigned int value;
	char a, b, c, d;
	printf("첫번째 문자를 입력하시오: ");
	scanf_s(" %c", &a);
	printf("두번째 문자를 입력하시오: ");
	scanf_s(" %c", &b);
	printf("세번째 문자를 입력하시오: ");
	scanf_s(" %c", &c);
	printf("네번째 문자를 입력하시오: ");
	scanf_s(" %c", &d);
	value = a | (b << 8) | (c << 16) | (d << 24);
	printf("결과값: %x", value);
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
	//ex12();
}