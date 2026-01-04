#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void decToBin(int number) {
	int result[100], i, size;
	
	size = 0;
	while(number != 0) {
		result[size] = number % 2;
		number = number / 2;
		size++;
	}
	
	// in so 0 neu khong du 8 bit
	for(i = 0; i < 8-size; i++) {
		printf("0");
	}
		
	for(i = size-1; i >= 0; i--) {
		printf("%d", result[i]);
	}
}

int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	int a, b;
	scanf("%d%d", &a, &b);
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
  decToBin(a);
  printf(" ");
  decToBin(b);
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}

