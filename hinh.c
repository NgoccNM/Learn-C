#include <stdio.h>
#include <math.h>
int Prime(int n){
	for (int i=2; i<= sqrt (n);i++){
		if (n%i==0) return 0;
	}
	return (n>=2);
}
int main(){
	int i,j,k,row;
	char c = '*';
	int num = 0; // s? l? num = 1
	int num2 = 1;
	int num3 = 2;
	printf("\nEnter row:"); scanf("%d",&row);
	for (i=1;i<=row;i++){
		//space
		for (k =1; k <=row-i; k++){
			printf(" ");
		}
		// value
		//for (j=1; j<=i;j++){
			//printf(" %c",c);  *
			//printf(" %d",(num)%10); EVEN	ODD
			//num +=2;
			//printf(" %d",(num*num));  // Square
			//num++;
		for (j=1;j<=i;){
			if(Prime(num3)){
				printf(" %d",num3);
				j++;
			}
			num3 ++;
		}
		printf("\n");
	}
	return 0;
}