#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
char s[100];
gets(s);

  
  
  
  
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:

int count = 0;
int i;
// kiem tra chu dau tien
	for(i=0; i<= strlen(s);i++){
		if(isspace(s[i]) != 0){
			if(s[0] == 'h' && s[i-1]== 'g'){
				count ++;
			}
		}
	}
// kiem tra tu chu thu 2
	for(i=0; i<= strlen(s);i++){
		if(isspace(s[i]) != 0){
			if(s[i+1] == 'h' && s[i-1]== 'g'){
				count ++;
			}
		}
	}
printf("%d", count);



  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
