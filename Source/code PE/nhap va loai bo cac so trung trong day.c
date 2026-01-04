#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	int n, i, j;
	int a[9];
	int check = 1;
	
	scanf("%d", &n);
	for (i = 0; i < n; i++){
		scanf("%d",&a[i]);
	}
	
  
  
  
  
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
	for(i = 0; i < n; i++){
		check = 1;
		if (a[i] % 2 == 1){
			for (j = 0; j < i; j++){
				if (a[j] != a[i]){
					check = 1;
				}else{
					check = 0;
					break;
				}
			}
			if (check == 1){
				if (i != 0) printf("\n");
				printf("%d",a[i]);
				
			}
		}else{
			printf("%d",a[i]);
			if (i != 0) printf("\n");
		}
		
		
	}







  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
