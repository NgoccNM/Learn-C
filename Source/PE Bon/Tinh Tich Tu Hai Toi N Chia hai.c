#include<stdio.h>

int main(){
	int n;
	scanf("%d", &n);
	
	
	printf("\nOUTPUT:\n");
	int prod = 1;
	int i;
	for(i=2; i<= n/2; i++){
		if(i%2 == 0){
			prod *= i;	
		}
	}
	printf("%d", prod);
}