#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) 
{
	int a = 2, b = 3;

	a++; 
	b = ++a + b;
	// a = 4
	// b = 4 + 3 = 7
	printf("a = %d\n", a);
	printf("b = %d\n", b);

	
	return 0;
}
