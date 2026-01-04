#include <stdio.h> // So chinh Phuong
#include <math.h>
int checkSquare(int n){
	double root = sqrt(n);
	if (root - (int)root == 0){
		return 1;
	}else return 0;
}
int main (){
	int n;
	scanf("%d",&n);
	if (checkSquare(n)){
		printf("N la so chinh phuong");
	}else{
		printf("N khong la so chinh phuong");
	}
	return 0;
}