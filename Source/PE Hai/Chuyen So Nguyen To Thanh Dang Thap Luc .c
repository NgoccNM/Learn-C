#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:

  int n;
	scanf("%d",&n);
	int i,j;
	int arr[16];
  i=0;
		while(n>0){
		arr[i]=n%16;
		n=n/16;
		i++;
	}
  
  
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
if(n<2){
		printf("%d is not a prime number",n);
		return 0;
	}
	for(i=2;i<n;i++){
		if(n%i==0){
			printf("%d is not a prime number",n);
			return 0;
		}
	}
for(j=i-1;j>=0;j--){
		if(arr[j]==10){
			printf("%c",'A');
		}else if(arr[j]==11){
			printf("%c",'B');
		}else if(arr[j]==12){
			printf("%c",'C');
		}else if(arr[j]==13){
			printf("%c",'D');
		}else if(arr[j]==14){
			printf("%c",'E');
		}else if(arr[j]==15){
			printf("%c",'F');
	    }else{
			printf("0x%d",arr[j]);
		}
}






  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
