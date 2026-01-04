#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	char s[100];
	int i, j;
	int check = 0;
	int count = 0;
	
	gets(s);
	for (i = 0; i< strlen(s); i++){
		check = 0;
		if (s[i] == 'g' && s[i - 1] == 'n' && s[i - 2] == 'i'){
			check = 1;
		}else check = 0;
		if (check == 1){
			count++;
		}
	}
  
  
  
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
	printf("%d",count);







  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
