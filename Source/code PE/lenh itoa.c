#include <stdio.h>

int main() {
	int n;
	char s[100];
	printf("nhap n: ");
	scanf("%f", &n);
	itoa(n, s, 2);
	printf("Binary: %s", s);
	return 0;
}


