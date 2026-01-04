#include <stdio.h>
//print out the value at the nth position in Fibonacci sequence.
int fibo ( int n) {
	int t1=1, t2=1, f, i ;
   for ( i = 3; i<=n; i++) {
      f = t1 + t2;
      t1= t2;
      t2=f;
   }
   return f;
} 
int main(){
	int n;
	printf("INPUT:\n");
	do{
		scanf("%d",&n);
	}while (n<1);
	printf("OUTPUT:\n%d",fibo(n));
	return 0;
}