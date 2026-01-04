#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:

  
  
  
  int n;
	do {
		scanf("%d",&n);
	} while (n>10 || n<0);
	int a[10];
	int i,j,k;
	for(i=0; i<n; i++) scanf("%d",&a[i]);
	for(i=0; i<n-1; i++) {
		for(j=i+1; j<n; j++) {
			if(a[i]==a[j]) {
				for(k=j; k<n; k++) {
					a[k]=a[k+1];
				}
				n--;
				j--;
			}
		}
	}
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:



for(i=0; i<n; i++) {
		printf("\n%d",a[i]);
	}




  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
