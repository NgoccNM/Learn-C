#include <stdio.h>
int main (){
	int n;
	scanf ("%d", &n) ;
	int a[n] ;
	int i;
	int count ; 
	for (i=0;i<n;i++){
		scanf ("%d", &a[i]); 
	} 
	for(i=0;i<n;i++){
		if(a[i]%2==0){
			count =0 ; 
		} 
		else 
	 count =1  ;
	} 
	printf ("\nOUTPUT:\n");
		if (count == 0 ){  
		printf (" Even array of 5 elements");
	   	}
		if (count == 1) 
		printf ("Not even array of 5 elements") ;

	return 0; 
}