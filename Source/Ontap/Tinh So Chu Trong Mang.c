#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	int i = 0;
	char s[100];
	int count = 0;
	int word = 0;
	int j;
	gets(s);
	
	for(i = 0; i < strlen(s); i++){
		if (s[i] == ' ' || s[i] == '\0'){
			word++;
		}else{
			count++;
		}
		if (word == 3) break;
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
