#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
int i; 
char a[4];
for ( i=0;i<4;i++){
	scanf(" %c",&a[i]);
}
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
for(i=0;i<4;i++){
	if ((int)a[i]>(int)a[i+1]){
		int temp = a[i];
		a[i]=a[i+1];
		a[i+1]=temp;
	}
	printf("%c ",a[i]);
}

  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
