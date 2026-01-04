#include <stdio.h>
// giai th?a
double factorial ( int n) {
    double p=1;
    int i;
    for (i=2; i<=n; i++){
		p *= i;
	} 
    return p;
} 
int main(){
	int n;
	do{
		scanf("%d",&n);
	}while(n<0);
	printf("factorial of n is: %.0lf",factorial(n));
	return 0;
}