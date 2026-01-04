#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

int bubble (int a[],int size){
 	int temp,i,j;
 	for (i=0;i<size;i++){
 		for (j=0;j<size-i-1;j++){
 			if (a[j] < a[j+1]){
 				temp = a[j];
 				a[j] = a[j+1];
 				a[j+1] = temp;
			 }
		 }
	 }
	for(i=0;i<size;i++){
		printf("%d ",a[i]);
	}
 }
 
int main() {

  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
  int n,i;
  scanf("%d",&n);
  int a[n];
  for (i=0;i<n;i++){
  	scanf("%d",&a[i]);
  }

  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
int count=0,b[n];
	for (int i=0;i<n;i++){
		if(a[i]%2==1){
			b[count++]=a[i];
		}
	}
	bubble(b,count);
 
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");

  return(0);
}
