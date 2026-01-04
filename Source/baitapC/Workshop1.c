#include <stdio.h> 

int main(){
	int i,j,n;
	float t; 
	int sum=0;
	float sun=0; 
	int product=1; 
	printf("Fill in an integer n=");
	scanf("%d", &n);
	printf("\nEnter integer number n=%d",n);
	
	for ( i=1 ; i<=n ;i++){
		sum+=i;	 
	} 
	printf("\n1+2+...+n=%d",sum);
	 
    for ( j=1 ; j<=n ;j++){
		product*=j;	 
	} 
	printf("\nn!=%d",product);
	
	for (t=1; t<=n; t++){
		sun+=1/t; 
	} 
	printf("\n1+1/2+...+1/n=%f",sun);
	return 0;		 
} 

