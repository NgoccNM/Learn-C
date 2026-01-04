#include <stdio.h>
int main(){	
	int n,k,count=0,sum=0;
	int reverse = 0;
	printf("Enter your number:"); 
	scanf("%d",&n);  
	if (n==0){  
		printf("Tong la 1 chu so va tong la 1");
		printf("reverse = 0");
	}else{
		while (n != 0){	
			k %= 10; // lay ra so cuoi
			n /=10;   // cap nhat gtri
			count++;
			sum += k;
			reverse = reverse* 10 + k; // reverse
		}
		printf("Tong cac chu so la: %d",sum);
		printf("\nTong so cac chu so la: %d so",count);
		printf("\n Reverse la: %d",reverse);
	}
	return (0);
}
// BTVN: 