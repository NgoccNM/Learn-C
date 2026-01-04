#include <stdio.h>
int main(){
	int n,i,j,k;
	char c = '*';
	char d = 0;
	printf("Nhap dong:");
	scanf("%d",&n);
	printf("In ra tam giac vuong:\n");
	for (i=1;i<=n;i++){
		for (j=1;j<=i;j++){
			printf("%c ",c);
		}
		printf("\n");
	}
	printf("In ra tam giac deu\n");
	for (i=1;i<=n;i++){
		for (k=1;k<=n-i;k++){  // print out space
			printf(" ");
		}
		for (j=1;j<=i;j++){
			printf("%c ",c);
		}
		printf("\n");
	}
	printf("In ra tam giac vuong la so\n");
	for (i=1;i<=n;i++){
		for (j=1;j<=i;j++){
			printf("%d ",(d++)%10);
		}
		printf("\n");
	}
	return (0);
}