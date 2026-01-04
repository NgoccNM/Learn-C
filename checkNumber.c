/* input array and count how many square number
how many perfect number
how many symatric number. after that find sum of each type.*/
#include <stdio.h>
#include <math.h>
int checkSquare(int n){
	double test = sqrt(n);
	if (test - (int)test == 0){
		return 1;
	}else return 0;
}

int checkPerfect(int n){
	int sum = 0;
	for (int i = 1; i<n; i++){
		if (n%i == 0){
			sum = sum + i;
		}
	}
	return (n == sum);
}

int checkSymatric(int n){
	int before = n, after = 0;
	while (n>0){
		after = after * 10 + (n%10);
		n = n/10;
	} return ( after == before);
}

int main(){
	int size;
	do{ 
		printf("Enter array's size: ");
		scanf("%d",&size);
	}while (size < 0);
	int arr[size];
	// input the array
	for (int i = 0; i<size; i++){
		printf("Enter the arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
	for (int k =0;k<30;k++) printf("-");
	printf("\n");
	// check square and find sum
	int count_Square = 0, sum_Square = 0;
	for (int i = 0; i<size; i++){
		if (checkSquare(arr[i])){
			count_Square ++;
			sum_Square += arr[i];
		}
	}
	printf("Have %d Square number.\n",count_Square);
	printf("Sum = %d\n",sum_Square);	
	// check perfect and find sum
	int count_Perfect = 0, sum_Perfect = 0;
	for (int i=0; i<size; i++){
		if (checkPerfect(arr[i])){
			count_Perfect ++;
			sum_Perfect += arr[i];
		}
	}
	printf("\nHas %d Perfect number",count_Perfect);
	printf("\nSum = %d",sum_Perfect);
	// check symatric and find sum
	int count_Symatric = 0, sum_Symatric = 0;
	for (int i =0;i<size;i++){
		if (checkSymatric(arr[i])){
			count_Symatric++;
			sum_Symatric += arr[i];
		}
	}
	printf("\n\nHas %d Symatric number",count_Symatric);
	printf("\nSum = %d",sum_Symatric);
	
	return 0;
}