#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
 
int main()
{

system("cls");
	// INPUT - @STUDENT: ADD YOUR CODE FOR INPUT HERE
	char input[60];
	fgets(input, 60, stdin);
	fflush(stdin);
	// Fixed Do not edit anything here.
	printf("\nOUTPUT:\n");
	// @STUDENT: WRITE YOUR OUTPUT HERE:
	int i;
	char output[60];
	
	for (i = 1; i < strlen(input) - 2; i++){
		output[i-1] = input[i];
	}
	
	printf("%s", output);
	//--FIXED PART - DO NOT EDIT ANY THINGS HERE
	printf("\n");
	system("pause");
	return(0); }
