#include<stdio.h> // Đề 2 - Nguyễn Minh Ngọc
int check (int n){
	int i;
	if(n % 2 != 0){
		return 0;
	}else return 1;
}
void inputArr(int a[], int n){
	for (int i = 0; i<n ;i++){
		printf("Nhap a[%d] = ",i);
		scanf("%d",&a[i]);
	}
}
int main(){
	int n,count = 0, sum = 0;
	do {
		printf("Nhap size mang: ");
		scanf("%d",&n);
	}while (n<0);
	int a[n];
	inputArr(a,n);
	// duyệt mảng
	for (int i=0;i<n;i++){
		if (a[i]>0){
			if (check(a[i])){
				count ++;
			}
		}
		if (check(a[i])){
			if (a[i] % 5 == 0){
				sum = sum + a[i];
			}
		}
	}
	printf("\n the even num:%d",count);
	printf("\n the total even dividibe by 5: %d",sum);
	
	return 0;
}