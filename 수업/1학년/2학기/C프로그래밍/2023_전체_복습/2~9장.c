#include <stdio.h>
//#define SQMETER_PER_PYEONG 3.3058; //챕4 169p 연습 4-5
//#define PI 3.141592
#include <time.h> //9-2
#include <stdlib.h> // 8-9 9-2
/*
: % 문자
%d : decimal (10진수 정수 형식으로) --> 소수점 없는 숫자
%f : float (실수 형식으로)          --> 소수점 있는 숫자
%lf: long float (실수 형식으로)     --> 소수점 있는 숫자
%c : character (단일 문자 형식으로) -->''로 표시. 1문자만 가능
%s : string (문자열 형식으로)       -->""로 표시. 1개 이상의 문자들
%u : unsigned int (부호없는 정수)   --> 양의 정수
%o : octal (8진수 정수)
%x : hexadeciaml (16진수 정수)
*/
/*
int main(void)
{
	//챕2 89p
	//연습 1
	//printf("이름: 홍길동\n나이: 21살\n주소: 서울 200번지");
	/*
	printf("이름: 홍길동\n");
	printf("나이: 21살\n");
	printf("주소: 서울 200번지");
	*/

	//연습 2
	//printf("Hello\nC\nProgrammers!");

	//연습 3
	/*
	printf("****************************************************\n");
	printf("				리포트\n");
	printf("****************************************************\n\n");
	printf("****************************************************\n");
	printf("				학과: 컴퓨터공학과\n				학번: 20180001\n				성명: 홍길동\n");
	printf("****************************************************\n");
	*/

	//연습 4
	/*
	printf("일\t월\t화\t수\t목\t금\t토\n");
	printf("1\t2\t3\t4\t5\t6\t7\n8\t9\t10\t11\t12\t13\t14\n15\t16\t17\t18\t19\t20\t21\n22\t23\t24\t25\t26\t27\t28\n29\t30\t31");
	*/

	//연습 5
	/*
	printf("7+8=%d\n", 7 + 8);
	printf("7-8=%d\n", 7 - 8);
	printf("7*8=%d\n", 7 * 8);
	printf("7/8=%d", 7 / 8);
	*/

	//챕3 124p

	//연습 3-1
	/*
	float x, y, z, sum, avg;	//double일 경우 scanf_s("%lf", &x); 가 된다.
	//float는 &f, double은 &lf

	printf("실수를 입력하시오: ");
	scanf_s("%f", &x);
	printf("실수를 입력하시오: ");
	scanf_s("%f", &y);
	printf("실수를 입력하시오: ");
	scanf_s("%f", &z);
	sum = x + y + z;
	avg = sum / 3;
	printf("합은 %f이고 평균은 %f입니다.", sum, avg);

	*/
	//연습 3-2
	/*
	float a;
	double m;
	printf("마일을 입력하시오: ");
	scanf_s("%f", &a);
	m = 1609.0 * a;
	printf("%.1f마일은 %lf미터입니다.", a, m);
	*/
	//연습 3-3
	/*
	int b, h;
	float area;
	printf("삼각형의 밑변: ");
	scanf_s("%d", &b);
	printf("삼각형의 높이: ");
	scanf_s("%d", &h);
	area = 0.5*b*h;
	printf("삼각형의 넓이: %f", area);
	*/

	//연습 3-4
	/*
	double f, c;					//f를 int로 받아도 상관없음
	printf("화씨값을 입력하시오: ");
	scanf_s("%lf", &f);
	c = (5.0 / 9.0)*(f - 32.0);
	printf("섭씨값은 %lf도입니다.", c);
	*/
	
	//연습 3-5
	/*
	double x, a;
	printf("실수를 입력하세요: ");
	scanf_s("%lf", &x);

	a = 3 * (x*x) + 7 * x + 11;			//(3.0*x*x)+7.0*x+11.0; 블로그에서는 이런식
	printf("다항식의 값은 %lf", a);
	*/

	//연습 3-6
	/*
	double w, wom;
	printf("몸무게를 입력하세요(단위: Kg): ");
	scanf_s("%lf", &w);
	wom = w * 0.17;
	printf("달에서의 몸무게는 %lfKg입니다.", wom);
	*/

	//챕4 168p
	/*
	//연습 4-1
	double a;						//float로 입력받으면 안 됨 실수형식 값이 123.567001로 나옴
	printf("실수를 입력하시오: ");
	scanf_s("%lf", &a);
	printf("실수형식으로는 %f입니다\n", a);
	printf("지수형식으로는 %e입니다.", a);
	*/
	//연습 4-2
	/*
	int x;
	printf("16진수 정수를 입력하시오: ");
	scanf_s("%x", &x);
	printf("8진수로는 %#o입니다\n", x);		// # = 8진수 앞에 0을 붙임
	printf("10진수로는 %d입니다\n", x);
	printf("16진수로는 %#x입니다", x);		// # = 16진수 앞에 0x를 붙임
	*/

	//연습 4-3
	/*
	int x = 10, y = 20, tmp;
	printf("x = %d  y = %d\n", x, y);
	tmp = x;
	x = y;
	y = tmp;		//tmp = x, x = y, y = tmp;
	printf("x = %d  y = %d", x, y);
	*/
	//연습 4-4
	/*
	double a, b, c;
	printf("상자의 가로 세로 높이를 한번에 입력: ");
	scanf_s("%lf %lf %lf", &a, &b, &c);  //여러개 한번에 모두
	printf("상자의 부피는 %lf입니다.", a*b*c);
	*/
	//연습 4-5
	//헤더확인
	/*
	int a;
	double m;
	m = SQMETER_PER_PYEONG;
	printf("평을 입력하세요: ");
	scanf_s("%d", &a);
	printf("%lf평방미터입니다.", a*m);
	*/

	//연습 4-6	
	/*
	double r;
	r = 3.32e-3 + 9.76e-8; //책에서는 3.3.2e-3으로 하라는데 오류남
	printf("%lf", r);
	*/

	//연습 4-7
	/*
	double m, v;
	printf("질량(Kg): ");
	scanf_s("%lf", &m);
	printf("속도(m/s): ");
	scanf_s("%lf", &v);
	printf("운동에너지(J): %lf", 0.5*m*v*v);
	*/

	//연습 4-8
	/*
	int a;
	printf("아스키 코드값을 입력하시오: ");
	scanf_s("%d", &a);
	printf("문자: %c입니다.", a);
	*/

	//연습 4-9
	//printf("%c %c %c", 'a' + 1, 'a' + 2, 'a' + 3);

	//연습 4-10
	/*
	printf("\a");
	printf("화재가 발생하였습니다.");
	printf("\a");
	*/

	//연습 4-11
	/*
	printf("\"ASCII code\", 'A', 'B', 'C'\n"); //\'A\' 안해도 결과는 같음
	printf("\\t \\a \\n");
	*/

	//챕5 220p
	//연습 5-1
	/*
	int a, b;
	printf("2개의 점수를 입력하시오: ");
	scanf_s("%d %d", &a, &b);
	printf("몫: %d 나머지: %d", a / b, a%b);
	*/

	//연습 5-2
	/*
	double a, b;
	printf("실수를 입력하시오: ");
	scanf_s("%lf %lf", &a, &b);
	printf("%lf %lf %lf %lf", a + b, a - b, a*b, a / b);
	*/

	//연습 5-3
	/*
	int a, b, c, max, r;
	printf("3개의 정수를 입력하시오: ");
	scanf_s("%d %d %d", &a, &b, &c);
	r = (a > b) ? a : b;			//max = (x > y) ? x : y 최대값
	max = (r > c) ? r : c;			//min = (x < y) ? x : y 최소값
	printf("최대값: %d", max);
	*/

	//연습 5-4
	/*
	int a, f;
	double i;
	printf("키를 입력하시오(cm): ");
	scanf_s("%d", &a);
	i = a / 2.54;					//i = a의 인치를 나타냄
	f = (a / 2.54) / 12;			// 1피트는 12인치임
	printf("%dcm는 %d피트 %lf인치입니다.", a, f, i);
	*/

	//연습 5-5
	/*
	int a, b, c;
	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	printf("십의 자리: %d\n일의 자리: %d", a/10, a%10);
	*/

	//연습 5-6
	/*
	int a;
	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	printf("2의 보수: %d", ~a+1);
	*/

	//연습 5-7
	/*
	int a, b;
	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	printf("2를 곱하고 싶은 횟수: ");
	scanf_s("%d", &b);								//<<연산자는 비트를 왼쪽으로 이동한다. 즉 값은 2배가 된다.
	printf("%d<<%d의 값: %d", a, b, a << b);		//>>연산자는 비트를 오른쪽으로 이동한다. 즉 값은 1/2배가 된다.
	*/

	//연습 5-8 //#define PI 3.141592
	/*
	double a;								//기호상수는 이름을 갖고 있는 상수 ex)PI(파이 3.14)
	printf("구의 반지름을 입력하시오: ");	//PI는 #define과 같이 서야함
	scanf_s("%lf", &a);

	printf("표면적은 %lf입니다.\n체적은 %lf입니다.", 4 * PI*a*a, (4.0 / 3.0) * PI*a*a*a);	//(4/3)은 안됨 (4.0/3.0)만 가능
	*/

	//연습 5-9
	/*
	double AC, AE, BC, DE;
	printf("지팡이의 높이를 입력하시오: ");
	scanf_s("%lf", &BC);
	printf("지팡이 그림자의 길이를 입력하시오: ");
	scanf_s("%lf", &AC);
	printf("피라미드까지의 거리를 입력하시오: ");
	scanf_s("%lf", &AE);
	DE = (AE*BC) / AC;
	printf("피라미드의 높이는 %lf입니다.", DE);
	*/
	//연습 5-10 //a ? 참 : 거짓
	/*
	int x, y;
	printf("x 좌표를 입력하시오: ");
	scanf_s("%d", &x);
	printf("y 좌표를 입력하시오: ");
	scanf_s("%d", &y);

	(x > 0 && y > 0) ? printf("1사분면") : printf("");
	(x < 0 && y > 0) ? printf("2사분면") : printf("");
	(x < 0 && y < 0) ? printf("3사분면") : printf("");
	(x > 0 && y < 0) ? printf("4사분면") : printf("");
	*/
	//연습 5-12
	/*
	//getchar 써야될 때 :
	//%d 다음에 %c 받을 때
	//%s 다음에 %c 받을 때
	//%c 다음에 %c 받을 때

	//getchar 안 써도 될 때 :
	//%d 다음에 %s 받을 때
	//%s 다음에 %s 받을 때
	//%c 다음에 %s받을 때
	char a, b, c, d;
	unsigned i = 0;			//초기화 안 해도 됨

	printf("첫번째 문자를 입력하시오: ");
	scanf_s("%c", &a);
	getchar();
	i = a;
	printf("두번째 문자를 입력하시오: ");
	scanf_s("%c", &b);
	getchar();
	i = b << 8 | i;
	printf("세번째 문자를 입력하시오: ");
	scanf_s("%c", &c);
	getchar();
	i = c << 16 | i;
	printf("네번째 문자를 입력하시오: ");
	scanf_s("%c", &d);
	getchar();
	i = d << 24 | i;

	printf("결과값: %x", i);
	*/
	//챕6 258p
	//연습 6-1
	/*
	char x;
	printf("문자를 입력하시오: ");
	scanf_s("%c", &x);
	switch(x) {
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
	*/
	//연습 6-2
	/*
	int a, b;

	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	printf("정수를 입력하시오:");
	scanf_s("%d", &b);

	if (a%b == 0) {
		printf("약수입니다.");
	}
	else
		printf("약수가 아닙니다.");
	*/
	//연습 6-3
	/*
	int a, b, c;

	printf("3개의 정수를 입력하시오: ");
	scanf_s("%d %d %d", &a, &b, &c);
	if (a <= b && a <= c) {
		printf("제일 작은 정수는 %d입니다.", a);
	}
	else if (b <= a&&b <= c) {
		printf("제일 작은 정수는 %d입니다.", b);
	}
	else
		printf("제일 작은 정수는 %d입니다.", c);
	*/
	//연습 6-4
	/*
	int u, com;
	printf("선택하시오(1: 가위 2: 바위 3: 보) ");
	scanf_s("%d", &u);

	srand(time(NULL));
	com = (rand() % 3 + 1);
	if (u == 1) {
		if (com == 1)
			printf("비겼음");
		else if (com == 2)
			printf("사용자가 졌음");
		else if (com == 3)
			printf("사용자가 이겼음");
	}
	if (u == 2) {
		if (com == 1)
			printf("사용자가 이겼음");
		else if (com == 2)
			printf("비겼음");
		else if (com == 3)
			printf("사용자가 졌음");
	}
	if (u == 3) {
		if (com == 1)
			printf("사용자가 졌음");
		else if (com == 2)
			printf("사용자가 이겼음");
		else if (com == 3)
			printf("비겼음");
	}
	printf("\n상대 %d", com);
	*/
	//연습 6-5
	/*
	int h, a;
	printf("키를 입력하시오(cm): ");
	scanf_s("%d", &h);
	printf("나이를 입력하시오: ");
	scanf_s("%d", &a);
	if (h >= 140 && a >= 10) {
		printf("타도 좋습니다.");
	}
	else
		printf("죄송합니다.");
	*/
	//연습 6-6			//switch문에서 case에는 무조건 상수가 와야함
	/*
	int m;
	printf("월번호를 입력하시오: ");
	scanf_s("%d", &m);

	switch (m) {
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
			printf("1~12까지 입력하세요");

	}
	*/
	//연습 6-7
	/*
	int h, w, r = 0;
	printf("체중과 키를 입력하세요: ");
	scanf_s("%d %d", &h, &w);
	r = (h - 100)*0.9;
	if (r) {
		if (r == w)
			printf("표준체중입니다.");
		else if (r < w)
			printf("과체중입니다.");
		else if (r > w)
			printf("저체중입니다.");
	}
	//printf("\n표준체중 %d", r);
	*/
	//연습 6-8
	/*
	int t, a;
	printf("현재 시간과 나이를 입력하시오(시간, 나이): ");
	scanf_s("%d %d", &t, &a);

	if (3 <= a <= 12 && a >= 65){
		if (t < 17)
			printf("요금은 25,000원입니다.");
		else
			printf("요금은 10,000원입니다.");
	}
	else {
		if (t < 17)
			printf("요금은 34,000원입니다.");
		else
			printf("요금은 10,000원입니다.");
	}
	*/
	/*
		if (1 <= t < 17) {
		if (3 <= a <= 12 || a >= 65)
			printf("요금은 25,000입니다.");
		else if (12 < a < 65)
			printf("요금은 34,000입니다.");
	}
	else if (t >= 17)
		printf("요금은 10,000입니다.");
	*/
	/*
	if (3 <= a <= 12 && a >= 65) {
		if (1 <= t < 17)
			printf("요금은 25,000입니다.");
		else if (t >= 17)
			printf("요금은 10,000입니다.");
	}
	else if (12 < a < 65) {
		if (1 <= t < 17)
			printf("요금은 34,000입니다.");
		else if (t >= 17)
			printf("요금은 10,000입니다.");
	}
	*/

	//연습 6-9
	/*
	double x, r;
	printf("x의 값을 입력하시오: ");
	scanf_s("%lf", &x);
	if (x <= 0) {
		r = x * x - 9 * x + 2;
	}
	else if (x > 0)
		r = 7 * x + 2;
	printf("f(x)의 값은 %lf", r);
	*/
	//연습 6-10
	/*
	int x, y;
	printf("좌표(x y): ");
	scanf_s("%d %d", &x, &y);
	if (x > 0 && y > 0) {
		printf("1사분면");
	}
	else if (x < 0 && y>0)
		printf("2사분면");
	else if (x < 0 && y < 0)
		printf("3사분면");
	else if (x > 0 && y < 0)
		printf("4사분면");
	*/
	//연습 6-11
	/*
	char u;
	printf("문자를 입력하시오: ");
	scanf_s("%c", &u);
	getchar();			//없어도 문제는 없음

	if (u == 'R' || u == 'r')
		printf("Rectangle");
	else if (u == 'C' || u == 'c')
		printf("Circle");
	else if (u == 'T' || u == 't')
		printf("Triangle");
	else
		printf("Unkown");
	*/

	//챕7 315p
	//연습 7-1			//for(초기식; 조건식; 증감식) 초기가 조건이 될 때까지 증감
	/*
	int n, o;
	printf("카운터의 초기값을 입력하시오: ");
	scanf_s("%d", &n);
	for (o = n; o > 0; o--)
		printf("%d ", o);
	*/
	//연습 7-2
	/*
	int x = 0, i;				//i가 1부터 100까지 올리고
	for (i = 1; i <= 100; i++)
		if (i % 3 == 0)
			x += i; // x = x + i
	printf("1부터 100 사이의 모든 3의 배수의 합은 %d입니다.", x);
	*/
	//연습 7-3
	/*
	int a, b;
	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	printf("약수: ");
	for (b = 1; b <= a; b++)
		if (a%b==0)
			printf("%d ", b);
	*/
	//연습 7-4
	/*
	int i, j, k;
	for (i = 0; i <= 7; i++) {
		for (k = 6 - i; k >= 0; k--)		//빈칸을 만드는 것임
			printf(" ");
		for (j = 0; j <= i; j++)
		{
			printf("*");
		}
		printf("\n");
	}
	*/
	//연습 7-5
	/*
	int i, j, num;
	printf("정수를 입력하시오: ");
	scanf_s("%d", &num);
	for (i = 0; i < num; i++);
	{
		for (j = 0; j <= i; j++)
		{
			printf("%d ", j + 1);
		}
		printf("\n");
	}
	*/ 
/*
return 0;
}*/


//챕8 367p
//연습 8-2
/*
void check_alpha(); //ch를 a로 해도 됨
int main(void)
{
	char ch;
	printf("문자를 입력하시오: ");
	scanf_s("%c", &ch);
	getchar();
	check_alpha(ch);


	return 0;
}
void check_alpha(char ch)
{
	if (ch >= 'a'&&ch <= 'z')
		printf("%c는 알파벳 문자입니다.", ch);
	else
		printf("%c는 알파벳 문자가 아닙니다.", ch);
}

*/

//연습 8-4		윤달
/*
void is_leap();
int main(void)
{
	int y;
	printf("연도를 입력하시오: ");
	scanf_s("%d", &y);
	is_leap(y);
}
void is_leap(int y)
{
	if (y % 4 == 0 && y % 100 != 0 || y % 400 == 0)
		printf("%d년은 366일입니다.", y);
	else
		printf("%d년은 365일입니다.", y);
}
*/

//연습 8-5
/*
void round();
int main()
{
	double f;
	printf("실수를 입력하시오: ");
	scanf_s("%lf", &f);
	round(f);
}
void round(double f)
{
	int r;
	r = (int)(f + 0.5);
	printf("반올림을 한 값은 %d입니다.", r);
}
*/
//연습 8-9		//rand()는 0~32767, rand()%6는 0~5, rand() % 6 + 1은 1~6
/*
void b_rand();
int main()
{
	int a;
	srand((unsigned)time(NULL)); //계속 바뀌게
	for (int i = 0; i <= 5; i++)
	{
		b_rand(i);
	}

}
void b_rand(i)
{

	printf("%d ", rand() % 2);

}
*/

//연습 8-12
/*
void print_value();
int main()
{
	int a;
	do {
		printf("값을 입력하시오(종류는 음수): ");
		scanf_s("%d", &a);

		print_value(a);

	} while (a >= 0);

}
void print_value(a)
{
	int i;
	for (i = 0; i < a; i++)	//예를 들어 5까지만이면 4에서 반복한번후에5에서 끝 이유는 i<a가 성립이 안됨 i가 5 a가 5여서 끝남
			printf("*");
	printf("\n");

}
*/

//연습 8-13		int()는 return값이 존재 void()는 return값이 존재하지 않음
/*
int is_multiple(n, m);
int main(void)
{
	int n, m;
	printf("첫번째 정수를 입력하시오: ");
	scanf_s("%d", &n);
	printf("두번째 정수를 입력하시오: ");
	scanf_s("%d", &m);

	if (is_multiple(n, m) == 1)
		printf("%d는 %d의 배수입니다.", n, m);
	else
		printf("%d는 %d의 배수가 아닙니다.", n, m);
}
int is_multiple(n, m)
{
	if (n%m == 0)
		return 1;
	else
		return 0;
}
*/


//챕9 441p
//연습 9-1
/*
int add(int, int);
int sub(int, int);
int mul(int, int);
int div(int, int);

int main(void)
{
	int x, y;
	char op;

	while (1)
	{
		printf("연산을 입력하시오: ");
		scanf_s("%d", &y);
		scanf_s("%c", &op);
		scanf_s("%d", &y);

		switch (op) {
		case '+':
			printf("연산결과: %d\n", add(x, y));
			break;
		case '-':
			printf("연산결과: %d\n", sub(x, y));
			break;
		case '*':
			printf("연산결과: %d\n", mul(x, y));
			break;
		case '/':
			printf("연산결과: %d\n", div(x, y));
			break;
		}
	}

}
int add(int n, int m)
{
	static int count = 0;
	count++;
	printf("덧셈은 총 %d번 실행되었습니다. \n", count);
	return (n + m);
}
int sub(int n, int m)
{
	static int count = 0;
	count++;
	printf("뺄셈은 총 %d번 실행되었습니다. \n", count);
	return (n - m);
}
int mul(int n, int m)
{
	static int count = 0;
	count++;
	printf("곱셈은 총 %d번 실행되었습니다. \n", count);
	return (n*m);
}
int div(int n, int m)
{
	static int count = 0;
	count++;
	printf("나눗셈은 총 %d번 실행되었습니다. \n", count);
	return (n / m);
}*/

//연습 9-2
/*
get_dice_face();
int main()
{
	srand((unsigned)time(NULL));
	get_dice_face();
}
get_dice_face()
{
	static int one, two, three, four, five, six;
	int face;
	int i;
	for (i = 0; i < 100; i++)
	{
		face = rand() % 6 + 1;
		if (face == 1)
			one++;
		else if (face == 2)
			two++;
		else if (face == 3)
			three++;
		else if (face == 4)
			four++;
		else if (face == 5)
			five++;
		else if (face == 6)
			six++;
	}
	printf("1->%d\n", one);
	printf("2->%d\n", two);
	printf("3->%d\n", three);
	printf("4->%d\n", four);
	printf("5->%d\n", five);
	printf("6->%d", six);
}
*/

//연습 9-8
/*
int integer_count(int x);
int main()
{
	int a;
	printf("정수를 입력하시오: ");
	scanf_s("%d", &a);
	printf("자리수의 개수: %d", integer_count(a));
}
int integer_count(int x)
{
	static int count = 0;
	if (x > 0)
	{
		integer_count(x / 10);
		count++;
	}
	return count;
}
*/
