#include<stdio.h>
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
int main(){
	int n;
	scanf("%d", &n);
	
	printf("\nOUTPUT:\n");
	if (checkPrime(n)==1){
		printf("Not Prime");
	}else{
		printf("Prime");
	}
	
}