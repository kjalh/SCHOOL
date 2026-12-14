#include <stdio.h>

int main(void)
{
	double x = 3.32e-3 + 9.76e-8;

	printf("%lf", x);


	return 0;
}





이런방법도있다

{
	printf("%lf", 3.32e-3 + 9.76e-8);

}