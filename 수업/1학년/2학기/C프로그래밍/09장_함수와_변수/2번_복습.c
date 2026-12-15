#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int get_dice_face();

int main(void)
{
	
	get_dice_face();

	return 0;
}
int get_dice_face()
{
	srand((unsigned)time(NULL));

	static int on, tw, th, fo, fi, si;
	int i, a;

	for (i = 0; i < 100; i++)
	{
		a = 0;
		a = rand() % 6 + 1;

		//printf("%d\n", a);	//확인

		if (a == 1)
			on++;				
		else if (a == 2)		
			tw++;
		else if (a == 3)
			th++;	
		else if (a == 4)
			fo++;
		else if (a == 5)		
			fi++;
		else
			si++;
	}
	printf("\n\n\n\n");
	printf("1->%d\n", on);
	printf("2->%d\n", tw);
	printf("3->%d\n", th);
	printf("4->%d\n", fo);
	printf("5->%d\n", fi);
	printf("6->%d\n", si);

}