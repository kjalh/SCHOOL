#include <stdio.h>
#include <conio.h>

int main(void)			  // 교수님은 _ 없어도 되는데 나는 _ 없으면 에러남
{
	char a;

	printf("문자 한 개를 입력\n");
	
	// scanf_s("%c", &a); //getchar는 q를 입력 후 엔터를 하면 입력된 문자에 나타남 q는 2개 (입력할 떄 하나 결과 하나) 
						  //버퍼있이 					 
						  //getch는 q를 누름과 동시에 입력된 문자에 나타남 q는 1개
						  //버퍼없이
						  //내가 입력한 것을 보고 싶으면 _getche e는 에코라고 읽음
	a = getchar();		  // _(언더바 없으면 에러남)

	//printf("입력된 문자 : %c \n", a);
	_putch(a);  //ar있으나 없으나 차이는 없다 없으면 _ 있어야함 에러남
}