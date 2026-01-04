#include <stdio.h>
#include <math.h>

int Prime(int n){
	if (n<2) return 0;
	for (int i = 2; i<= sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return (n>=2);
}

void TGCan (int row){
	int i,j,num=2;
	for (i=1;i<=row;i++){
		for(j=i;j<row;j++){
			printf(" ");
		}
		for(j=1;j<=i;j++){
			while(!Prime(num)){
				num++;
			}
			printf("%d ",num);
			num++;
		}
		printf("\n");
	}
}

void TG(int row){
	for (int i=1;i<=row;i++){
		for (int j =i;j<row;j++){
			printf("  ");
		}
		for(int j =1; j<= (2*i-1);j++){
			printf("* ");
		}
		printf("\n");
	}
}
int main(){
	int row;
	scanf("%d",&row);
	//TamGiac(row);
	TG(row);
	return 0;
}