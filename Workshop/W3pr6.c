#include <stdio.h>
int isFibo (int n){
	int t1=1, t2=1, f,i;
	if (n==1) return 1;
	while (f<n){
		f=t1+t2;
		t1=t2;
		t2=f;
	}
	return n==f;
}
int main(){
	int n;
	printf("INPUT:\n");
	scanf("%d",&n);
	printf("OUTPUT:\n");
	if (isFibo(n)){
		printf("YESS");
	}else printf("NOO");
	return 0;
}