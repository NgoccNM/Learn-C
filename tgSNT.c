#include <stdio.h>
#include <math.h>
int Prime (int n){
	for (int i = 2;i<sqrt(n);i++){
		if (n%i ==0){
			return 0;
		}
	}
	return (n>=2);
}

int Square (int n){
	double tem = sqrt(n);
		if (tem - (int) tem != 0){
			return 0;
		}
		return (n>=1);
}

void TGiac (int row){
	int i,j,n=2;
	for (i=0; i<row;i++){
		for (j=0; j<row;j++){
			if (j < row -i -1){
				printf(" ");}
			else{
				while (!Prime(n)){
				n++;
				}
				printf("%d ",n);
				n++;
			}	
		}
		printf("\n");
	}
}

void TG2 (int )
int main(){
	int row;
	scanf("%d",&row);
	TGiac(row);
	return 0;
}

/*
