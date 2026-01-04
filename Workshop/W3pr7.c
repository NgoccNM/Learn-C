#include <stdio.h>
int sumDigits (int n){
	int sum = 0;
	do{
		int remainder = n%10;
		n/=10;
		sum+=remainder;
	}while (n>0);
	return sum;
}
int main(){
	int n,S=0;
	do{
		scanf("%d",&n);
		S=sumDigits(n);
	}while (n< 0);
	printf("%d",S);
	return 0;
}