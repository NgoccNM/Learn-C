#include <stdio.h>

int main() {
	
	char c = '@';
	printf("%d", c); // in ra ACSII c?a ki tu A
	printf("\n%c", c);
	char str[12] = "Hello Worl!";
//	fflush(stdin);
//	gets(str);
	printf("\n%s", str);
	return 0;
}