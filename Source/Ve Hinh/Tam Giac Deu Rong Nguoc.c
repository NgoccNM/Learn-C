#include<stdio.h>
int main(){
	//input
	int n,i,j;
	do{
	printf("Moi nhap chieu cao :");
	scanf("%d",&n);
	if(n<1){
		printf("Moi nhap lai!\n \a");
	}
    }while(n<1);
    //output
    for(i=1;i<=n;i++){
    	for(j=1;j<=i-1;j++){
    		printf(" ");
		}
    	for(j=n;j>=i;j--){
    		if(j==n||j==i||i==1||i==n||i==n-1) printf("* ");
    		else printf("  ");
		}
		printf("\n");
	} return 0;
}
