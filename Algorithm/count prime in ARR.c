#include <stdio.h> 
#include <math.h> 
// check prime
int checkPrime(int n){
	for (int i =2 ; i<= sqrt(n);i++){
		if (n%i ==0) return 0;
	}
	return (n>=2);
}
int main(){
	int size;
	// nhap size
	do{
		printf("Enter your size in array (size > 0): ");
		scanf("%d",&size);
	}while (size < 0);
	// declare array
	int arr[size];
	int sum = 0;
	// input array
	for (int i=0;i<size;i++){
		printf("Arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	// count prime
	int count = 0;
	for (int i = 0;i<size;i++){
		if (checkPrime(arr[i])){
			sum = sum + arr[i];+
			count++;
		}
	}
	printf("Have/Has %d prime number in this array",count);
	printf("\nSum Prime in array = %d",sum);
	return 0;
}