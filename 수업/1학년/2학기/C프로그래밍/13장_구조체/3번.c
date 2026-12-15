#pragma warning(4:4996) // 에러 안 뜨게  아니면 SDL 검사 아니요 로 설정
#include<stdio.h>
#include<string.h>  //string.h 가 없어야 실행 됨

struct email {
	char title[100];
	char sender[100];
	char receiver[100];
	char content[100];
	char date[100];
	int pri;	
};

int main(void)
{
	struct email a;

	strcpy(a.title, "안부 메일");
	strcpy(a.sender, "chulsoo@hankuk.ac.kr");
	strcpy(a.receiver, "hsh@hankuk.ac.kr");
	strcpy(a.content, "안녕하십니까? 별일 없으신지요?");
	strcpy(a.date, "2010/9/1");
	a.pri = 1;

	printf("제목: %s\n", a.title);
	printf("수신자: %s\n", a.sender);
	printf("발신자: %s\n", a.receiver);
	printf("내용: %s\n", a.content);
	printf("날짜: %s\n", a.date);
	printf("우선순위: %d\n", a.pri);

	return 0;
}