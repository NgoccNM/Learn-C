#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main (){
	int i;
	for (i = 0; i < 10; i++){
		printf("random number %d is %d\n", i+1, rand());
	}
	return 0;
}
