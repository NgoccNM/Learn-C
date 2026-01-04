#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
int a[7],i,j,temp;
for( i=0;i<7;i++){
	scanf("%d",&a[i]);
}
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
 	for (i=0;i<7;i++){
 		for (j=0;j<7-i-1;j++){
 			if (a[j] > a[j+1]){
 				temp = a[j];
 				a[j] = a[j+1];
 				a[j+1] = temp;
			 }
		 }
		 printf("%d ",a[i]);
	 }
	


  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
