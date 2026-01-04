#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void Check(int n,char arr[]){
	int i,j;
	int count=0;
	int brr[19];
	for(i=0;i<n;i++){
		brr[i]=0;
	}
	for(i=0;i<n;i++){
		for(j=i;j<n;j++){
			if(arr[j]==arr[i]){
				brr[i]=brr[i]+1;
			}
		}
	}
    int max=brr[0];
    for(i=0;i<n;i++){
    	if(max<brr[i]){
    		max=brr[i];
		}
	}
	for(i=0;i<n;i++){
		if(brr[i]==max){
			printf("%c\n",arr[i]);
			count++;
		}
		if(count==2) break;
	}
}
int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:

  
  	int n,i;
	char arr[19];
	do{
		scanf("%d",&n);
	}while(n>=20);
	for(i=0;i<n;i++){
	fflush(stdin);
	scanf("%c",&arr[i]);
	}
  
  
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:


Check(n,arr) ;





  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
