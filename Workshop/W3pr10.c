#include <stdio.h>

void MinMax(int n){
	int digit;
	int min=9,max=0;
	while(n>0){
		digit = n%10;
		n/=10;
		if (digit<min) min = digit;
		if (digit>max) max = digit;
	}
	printf("digit min: %d\n",min);
	printf("digit max: %d",max);
}
int main(){
	int n;
	do{
		scanf("%d",&n);
	}while (n<0);
	if (n==0){
		printf("digit min: 0\n");
		printf("digit max: 0");
	}else{
	MinMax(n);}
	return 0;
}