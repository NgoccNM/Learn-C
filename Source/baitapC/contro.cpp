#include <stdio.h>

int main() {
	int a = 255;
	float f = 3.141;
	
	int *ptr = &a;
	float *fPtr;
	fPtr = &f;
	
	printf("\nDia chi cua bien a : %x", &a);
	printf("\nGia tri chua trong con tro ptr : %x", ptr);
	
	
	
	return 0;
}