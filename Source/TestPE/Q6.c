#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void  sort(char a[][30],int size,int opt){
	int i,j;
	for(i=0;i<size;i++){
		for(j=i+1;j<size;j++){
			if (strcmp(a[i],a[j])*opt>0){
				char temp[30];
				strcpy(temp,a[i]);
				strcpy(a[i],a[j]);
				strcpy(a[j],temp);
			}
		}
	}
}

int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
int i;
char a[5][30];
for(i=0;i<5;i++){
	scanf("%s",&a[i]);
}
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:

sort(a,5,1);
for(i=0;i<5;i++){
	printf("%s ",a[i]);
}






  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
