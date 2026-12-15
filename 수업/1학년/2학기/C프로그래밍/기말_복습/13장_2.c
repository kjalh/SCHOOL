#include<stdio.h>
#include<string.h>//1,3
//{내용}
struct book 
{
	int id;
	char title[100];
	char author[20];
};
ex01()
{
	struct book a;
	a.id = 1;
	strcpy(a.title, "바람과 함께 사라지다.");
	strcpy(a.author, "마가렛 미첼");

	printf("{ %d, %s, %s }", a.id, a.title, a.author);
}
//{이메일}
struct email
{
	char title[100];
	char sender[100];
	char receiver[100];
	char content[100];
	char date[100];
	int pri;
};
void ex03()
{
	struct email a;

	strcpy(a.title, "안부 메일");
	strcpy(a.sender, "chulsoo@hankuk.ac.kr");
	strcpy(a.receiver, "hsh@hankuk.ac.kr");
	strcpy(a.content, "안녕하십니까? 별일 없으신지요?");
	strcpy(a.date, "2010/9/1");
	a.pri = 1;
	
	printf("제목: %s\n수신자: %s\n발신자: %s\n내용: %s\n날짜: %s\n우선 순위: %d", a.title
		, a.sender, a.receiver, a.content, a.date, a.pri);
}
//칼로리계산
struct food
{
	char name[100];
	int calories;
};
ex09()
{
	struct food food_array[3] = { {"햄버거", 700 },{"라면",700},{"치킨", 700} };
	int i, a = 0;
	for (i = 0; i < 3; i++)
	{
		a += food_array[i].calories;
	}
	printf("총 칼로리=%d", a);
}
//홍길동 찾기
struct employee
{
	int num;
	char name[100];
	char call[100];
	int age;
};
typedef struct employee SE;
void ex10()
{
	SE a[10]=
	{
		{1,"홍길동1","010-1111-1111", 20},
		{2,"홍길동2","010-2222-2222", 25},
		{3,"홍길동3","010-3333-3333", 31},
		{4,"홍길동4","010-4444-4444", 31},
		{5,"홍길동5","010-5555-5555", 31},
		{6,"홍길동6","010-6666-6666", 31},
		{7,"홍길동7","010-7777-7777", 31},
		{8,"홍길동8","010-8888-8888", 23},
		{9,"홍길동9","010-9999-9999", 29},
		{10,"홍길동10","010-1010-1010", 31}
	};
	int i;
	for (i = 0; i < 10; i++)
	{
		if (a[i].age <= 30 && a[i].age >= 20)
			printf("이름= %s   나이= %d\n", a[i].name, a[i].age);
	}
}

int main(void)
{
	//ex01();
	//ex03();
	//ex09();
	ex10();

}