#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int freq(char s[], char ch){
	int i, count = 0;
	for (i = 0; i < strlen(s); i++){
		if (s[i] == ch) count++;
	}
	return count;
}

int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	int n;
	char s[20];
	int i, j;
	int check = 1;
	
	scanf("%d",&n);
	for (i = 0; i < n; i++){
		scanf(" %c",&s[i]);
	}
  
  	int max = 0;
  	for (i = 0; i < n; i++){
  		if (freq(s,s[i]) > max) max = freq(s,s[i]);
	}
  
  
  
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
	for (i = 0; i < n; i++){
		check = 1;
		for (j = 0; j < i; j++){
			if (s[i] != s[j]){
				check = 1;
			}else{
				check = 0;
				break;
			}
		}
		if (check == 1 && freq(s,s[i]) == max){
			if (i != 0) printf("\n");
			printf("%c",s[i]);
		}
	}







  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
