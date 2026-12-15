#include <stdio.h>
int main(void)
{
	int hour = 0;
	int minute = 0;
	int sec = 0;
	int result = 0;

	printf("시간을 차례대로 입력하시오(시간, 분, 초) : ");
	scanf("%d %d %d", &hour, &minute, &sec);

	result = hour * 3600 + minute * 60 + sec;
	printf("%d시간 %d분 %d초는 총 %d 초입니다.", hour, minute, sec, result);

	return 0;
}
