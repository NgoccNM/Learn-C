#include <stdio.h>
int main(){
	int n,k ,reverse = 0;
	printf("Enter:");
	scanf("%d",&n);
	int store = n;
	while (n>0){
		k = n % 10;
		reverse = reverse * 10 + k;
		n = n/10;
	}
	printf("%d\n",reverse);
	if (reverse == store ){
		printf("doi xung");
	}else printf("dell doi xung");
	return 0;
}