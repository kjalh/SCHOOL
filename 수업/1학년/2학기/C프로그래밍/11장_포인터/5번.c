#include<stdio.h>

void convert(double *grades, double *scores, int size);
int main(void)
{
	double g[10]; // = { 00.00,00.50,01.00,01.50,02.00,02.50,03.00,03.50,04.00,04.30 };
	double s[10] = { 00.00,11.63,23.26,34.88,46.51,58.14,69.77,81.40,93.02,100.00 };
	double *grades = 0;
	double *scores = 0;
	int i;

	grades = g;
	scores = s;
	
	convert(g, s, 10);

	for(i=0;i<10;i++)
		printf("%5.2lf  ", scores[i]); // 5는 상관없음

	return 0;
}					
void convert(double *grades, double *scores, int size)
{
	int i;
	for (i = 0; i < size; i++)
	{
		grades[i] = (4.30 * scores[i]) / 100;
		printf("%.2lf   ", grades[i]);
	}
	printf("\n");
}