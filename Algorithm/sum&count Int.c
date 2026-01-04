#include <stdio.h> // nhap vao so n, tinh tong các số, và số số hạng
int main(){
	int n,temp,count = 0,sum =0;
	scanf("%d",&n);
	if (n==0) printf("co 1 so hang, tong  = 0");
	else {
		do {
			temp = n %10;
			count ++;
			sum += temp;
			n = n/10;
		}while(n!=0);
		printf("\n co %d so hang",count);
		printf("\n tong cac so hang la: %d",sum);
	}
	return 0;
}