#include<stdio.h>

int main(){
	float a;
	float b;
	scanf("%f", &a);
	scanf("%f", &b);
	
	printf("\nOUTPUT:\n");
	
	if(a<=b){
		printf("a<=b");
	}else{
		printf("a>b");
	}
}