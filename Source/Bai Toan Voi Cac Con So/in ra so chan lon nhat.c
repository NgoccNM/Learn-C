#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	int i;
	int a[5];
	for (i = 0; i < 5; i++){
		scanf("%d",&a[i]);
	}
	int min = a[0];
	for (i = 1; i < 5; i++){
		if (a[i] < min){
			min = a[i];
		}
	}
	for (i = 1; i < 5; i++){
		if (a[i] < min && a[i] % 2 == 0){
			min = a[i];
		}
	}
  
  
  
  
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:

	printf("%d",min);






  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
