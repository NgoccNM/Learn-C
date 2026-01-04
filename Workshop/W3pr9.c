#include <stdio.h>
int gcd(int a, int b){
	while (a!=b){
		if (a>b){
			a-=b;
		}else{
			b-=a;
		}
	}
	return a;
}

int lcm(int a,int b){
	return a*b/gcd(a,b);
}
int main(){
	int a,b;
	do{
	scanf("%d%d",&a,&b);}while (a<=0 || b<=0);
	printf("GCD of %d and %d is: %d\n",a,b,gcd(a,b));
	printf("LCM of %d and %d is: %d",a,b,lcm(a,b));
	return 0;
}
