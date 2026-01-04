#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	float n;
	scanf("%f", &n); // 125.3773
	
	int phanNguyen = n / 1;
  	int a = phanNguyen % 10;
	n = n * 10;
  	phanNguyen = n / 1;
  	int b = phanNguyen % 10;	
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
  	printf("%d", a*b);    
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}

