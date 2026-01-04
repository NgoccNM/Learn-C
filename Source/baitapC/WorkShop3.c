/*  09/02/2022 
	NGUYEN THANH TUNG
	HE161278-IA1704 
	Input and check ISBN number
*/
	  
#include<stdio.h>
#include<stdlib.h>

//prototype
void checkISBN();

int main() {
//input
	long long n;
	int check;
	
	printf("ISBN Validator\n");
	printf("==============");
	do {
		printf("\n");
		printf("ISBN (0 to quit): ");
		scanf("%lld", &n);
		check = n;
		
//output		
		if(n == 0) {
			printf("Have A Nice Day!");
			exit(0);
		}else {
			checkISBN(n);
		}
	}while(check != 0);
	return 0;	
}
 
void checkISBN(n) {
 	int arr[10], i;
 	int j = 2;
	int sum = 0;
	
 	for(i = 0; i < 10; i++) {
 		arr[i] = n % 10;
 		n /= 10;
	}
	
	do {
		for(i = 1; i < 10; i++) {
			sum += arr[i] * j;
			j++;
		}
	}while(j <= 10);	
 
 	if((sum + arr[0]) % 11 == 0) {
 		printf("This is a valid ISBN");
 	}else {
 		printf("This is not a valid ISBN");
 	}
}
