
  /* 18/01/2022 
     NGUYEN THANH TUNG
     HE161278-IA1704 
     Table of Primes  
  */
#include <stdio.h>

//Check any number is prime	

int checkPrime(int n) {
	int i;
	
	if (n < 2) return 0;
	for(i = 2; i <= n / 2; i++) {
		if(n % i == 0) {
		   return 0;
	    }
	}
	return 1;
}

//input 

int main() {
    int lowerLimit, upperLimit, columns;
	
	printf("Table of Primes\n");
	printf("============\n");
	
	//import Lower limit
	
	do{ 
	   printf("Lower limit: ");
	   scanf("%d", &lowerLimit);
	   if(lowerLimit < 0) {
	   printf("Error, please re-enter\n\a");
       }
	}while(lowerLimit < 0);
	
	//import Upper limit
	
	do{ 
	   printf("Upper limit: ");
	   scanf("%d", &upperLimit);
	   if(upperLimit < lowerLimit) {
	   printf("Error, please re-enter\n\a");
	   }
	}while(lowerLimit > upperLimit);
	
	//import columns
	
	do{
	   printf("# of columns: ");
	   scanf("%d", &columns);
	   if(columns < 1 || columns > 5) {
	   printf("Error, please re-enter\n\a");
       }
	}while(columns < 1 || columns > 5);
	
	//output 
	
	int a; 
	int count = 0; 
	
    for( a = lowerLimit ; a <= upperLimit ; a++) {
	    if(checkPrime(a) == 1) {
	        printf("    %6d", a);
	        count++;		
            }
        if(count == columns) {
    	    printf("\n");
    	    count = 0;
    		}
    }
    return 0;	
}
