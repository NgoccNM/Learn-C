#include <stdio.h>
int main(){
	int x,s=0;
	do{
		scanf("%d",&x);
		s+=x;
	}while (x!=0);
	printf("%d",s);
}