#include <stdio.h>
#include <math.h>
int Prime (int n){
	for (int i = 2; i<= sqrt(n);i++){
		if (n%i==0) return 0;
	}
	return (n>=2);
}

int main (){
	int n;
	do{
		printf("Enter n (n>=2):");
		scanf("%d",&n);
	}while (n<2);
	for (int i = 2; i<=n;i++){
		if (Prime(i)){
			printf("%d ",i);
		}
	}
	return 0;
}