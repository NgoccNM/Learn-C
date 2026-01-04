#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

//Q1: NHAP N VA IN RA SO NGUYEN TO VA FIBONACI <chua hoan thanh>
int prime (int n){       //kiem tra dk snt
	int i;
	if(n<2)
		return 0;
		for(i=2; i<=(n/2); i++){
			if(n%i==0) return 0;
		}
	return 1;
}
int fibo(int n){  //dinh nghia va tim so fibonaci
	int a, b, i;
	a=b=1;
	i=1;
	int c;
	if(n<0) return -1;
	if(n<2) return 1;
	while (i<n){
		c=a+b;
		a=b;
		b=c;
		i++;
	}
	return c;
}
int fb(int a){  //kiem tra dieu kien fibonacy
    int i=0;
    while(a>fibo(i)){i++;
	}
	if(a==fibo(i))
	return 1;
	return 0;
}
int main(){
	int n, i;
	scanf("%d", &n);
	for(i = 1; i <=n; i++){
	if(prime(i)&&fb(i))
	printf("%d\n", i);
}
	return 0;
}

//Q2: VE HINH VUONG 2 DUONG CHEO
int main(){
	int n, i;
	scanf("%d", &n);
	for(i=1;i<=n;i++){
		int j;
		for(j=1;j<=n;j++)
		if(i==1||i==n||j==i||j==n-i+1|| j==1||j==n)
		printf("* ");
		else printf(" ");
		printf("\n");		
	}
	return 0;	
}

//Q3: TINH TONG S= 1/2 + 2/3 + ... + (N-1)/N
int main(){
	int n, i; 
	float sum = 0;
	scanf("%d", &n);
	for(i=1; i<=n; i++){
		sum+=((float)i-1)/i;
	}
	printf("%f", sum);
	return 0;
}

//Q4: TINH TONG S = 1^2 + 2^2 + ... + N^2
int main(){
	int n, i;
	double sum = 0;
	scanf("%d", &n);
	for(i=1; i<=n; i++){
		sum+= pow(i,2);
	}
	printf("%lf", sum);
	return 0;
}

//Q5: TINH TONG S = 1 + 11 + 111 + ... + 111...1(N SO 1)
//Case 1
int main(){
	int n, i;
	int sum = 0;
	scanf("%d", &n);
	for (i=1; i<=n; i++){
		sum+= (pow(10,i)-1)/9;
	}
	printf("%d", sum);
	return 0;
}

//Case 2
int main(){
	int n;
	int sum = 0;
	scanf("%d", &n);
	sum = (1.0/9)*(((pow(10,n+1)-10)/9)-n);
	printf("%d", sum);
	return 0;
}

//Q6: TINH TONG S = 1^2 + 2^3 + ... + N^(N+1)
int main(){
	int n, i;
	int sum = 0;
	scanf("%d", &n);
	for(i=0; i<=n;i++){
		sum+= pow(i,i+1);
	} 
	printf("%d", sum);
	return 0;
}

//Q7: TINH TONG S = 1/1 + 1/(1+2) + ... + 1/(1+2+3+...+N)
int main(){
	int n, i, j;
	double sum = 0;
	scanf("%d", &n);
	for(i=1; i<=n;i++){
		int m = 0;
		for(j=1; j<=i; j++)
			m+=j;
		sum+= 1.0/(m);
	}
	printf("%lf", sum);
	return 0;
}
