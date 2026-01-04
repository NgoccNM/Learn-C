#include<stdio.h>
int main(){
	int i,j;
	char c = 0;
	int high;
	scanf("%d",&high);
	printf("\nOUTPUT:\n");
	for(i=1;i<=high;i++){
		for(j=1;j<=i;j++){
			printf("%C ",c);
		}printf("\n");
	}
	
}
