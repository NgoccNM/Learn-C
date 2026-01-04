#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
 
int main()
{

system("cls");
	// INPUT - @STUDENT: ADD YOUR CODE FOR INPUT HERE
	int arr[7];
	int i, j, n;
	scanf("%d", &n);
	for(i = 0; i < n; i++){
		scanf("%d", &arr[i]);
	}
	// Fixed Do not edit anything here.
	printf("\nOUTPUT:\n");
	// @STUDENT: WRITE YOUR OUTPUT HERE:
	int symmetric = 1;
	for(i = 0; i < n/2; i++)
	{
		if(arr[i] != arr[n-1-i]){
			symmetric = 0;
		}	
	}	
	printf("%d", symmetric);
	//--FIXED PART - DO NOT EDIT ANY THINGS HERE
	printf("\n");
	system("pause");
	return(0);
}
