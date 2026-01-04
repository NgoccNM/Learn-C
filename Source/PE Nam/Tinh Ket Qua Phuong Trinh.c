#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void decToBin(int decimal) {
	int result[100], i, size;
	
	size = 0;
	while(decimal != 0) {
		result[size] = decimal % 2;
		decimal /= 2;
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

int binToDec(int binary) {
	int i, result, chuSo, soMu;
	
	result = 0;
	soMu = 0;
	while(binary != 0) {
		chuSo = binary % 10;
		result += chuSo * pow(2, soMu);
		binary /= 10;
		soMu++;
	}
	return result;
}

int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	int n;
	scanf("%d", &n);
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
	printf("%d", binToDec(n));
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}

