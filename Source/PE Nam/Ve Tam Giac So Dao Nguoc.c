#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void inTamGiacVuongCan11(int canh) {
	int i, j;
	// hang doc
	for(j = canh; j > 0; j--) {
		
		// hang ngang
		printf("%d", j);
		for(i = 1; i < j; i++) {
			printf(" %d", j);
		}
		
		if(j != 1) {
			printf("\n");
		}
	}	
}

void inTamGiacVuongCan21(int canh) {
	int i, j;
	
	// hang doc
	for(j = 1; j <= canh; j++) {
		
		// hang ngang
		printf("%d", j);
		for(i = 1; i < j; i++) {
			printf(" %d", j);
		}
		if(j != canh) {
			printf("\n");
		}
	}	
}

void inTamGiacVuongCan12(int canh) {
	int i, j;
	
	// hang doc
	for(j = canh; j > 0; j--) {
		// in dau cach
		for(i = 0; i < canh-j; i++) {
			printf("  ");
		}
		
		// hang ngang
		printf("%d", j);
		for(i = 1; i < j; i++) {
			printf(" %d", j);
		}
		if(j != 1) {
			printf("\n");
		}
	}	
}

void inTamGiacVuongCan22(int canh) {
	int i, j;
	
	// hang doc
	for(j = 1; j <= canh; j++) {
		// in dau cach
		for(i = 0; i < canh-j; i++) {
			printf("  ");
		}
		
		// hang ngang
		printf("%d", j);
		for(i = 1; i < j; i++) {
			printf(" %d", j);
		}

		if(j != canh) {
			printf("\n");
		}
	}	
}

int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	int n;
	scanf("%d", &n);
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
  	inTamGiacVuongCan11(n);
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}

