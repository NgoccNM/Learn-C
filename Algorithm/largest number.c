#include <stdio.h>
void input(int a[],int n){
	for (int i = 0; i<n; i++){
		printf("\nEnter your number at arr[%d]:",i);
		scanf("%d",&a[i]);
	}
}
void printOut(int a[],int n){
	for (int i =0; i<n; i++){
		printf("\t a[%d]= %d",i,a[i]);
	}
}

int check (int a[], int n){
	int largest = a[0];
	for (int i = 0; i<n; i++){
		if (largest < a[i]){
			largest = a[i];
		}	
	}
	return largest;
}
int main(){
	int n;
	printf("Your size: ");
	scanf("%d",&n);
	int arr[n];
	input(arr,n);
	printOut(arr,n);
	printf("\nThe largest number is: %d",check(arr,n));
	return 0;
}