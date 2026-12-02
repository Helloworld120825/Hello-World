#include<stdio.h>

int main()
{
	char c1 = 'u', c2 = '\b', c3 = 99, c4 = '\102', c5 = 'e';
	printf("Nc%cers*%c,wel%come!\n", c1, c2, c3);
	printf("\t%cy%c", c4, c5);
	printf("bye");
	return 0;
}