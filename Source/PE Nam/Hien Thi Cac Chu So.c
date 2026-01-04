#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
  	int n;
  	scanf("%d", &n);
  	
  	int chuSo[10];
  	int size = 0;
  	
  	while(n != 0) {
  		chuSo[size] = n % 10;	
  		n = n / 10;
  		size++;
	}
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
  	int i;
  	printf("%d", chuSo[size-1]);
  	for(i = size-2; i >= 0; i--) {
  		printf(",%d", chuSo[i]);
	}
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}

