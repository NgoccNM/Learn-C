#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<math.h>

int calSum(int n){
	int sum = 0;
	while(n!=0){
		int du = n % 10;
		n = n / 10;
		sum = sum + du;
	}
	return sum;
}
int main(){
	int n;
	scanf("%d", &n);
	int sum = calSum(n);
	
	printf("\nOUTPUT:\n");
	printf("%d", sum);
	
	return 0;
}