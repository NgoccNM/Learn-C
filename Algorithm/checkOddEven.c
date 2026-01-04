#include <stdio.h>
int check(int n){
	if (n%2==0){
		return 0;
	}else return 1;
}
// input array
void enterArr(int a[],int n){
	for (int i = 0; i<n; i++){
		printf("Enter the a[%d] = ",i);
		scanf("%d",&a[i]);
	}
}
int main(){
	int size,count = 0 , sum=0;
	do{
		printf("nhap size mang: ");
		scanf("%d",&size);
	}while (size<0);
	int a[size];
	// input
	enterArr(a,size);
	for (int i =0; i<size; i++){
		if (a[i]<0){
			if (check(a[i])){
				count++;
			}
		}
		if (check(a[i])){
			if (a[i] % 5 ==0 && a[i] %3 != 0){	sum += a[i];}
		}
	}
	printf("the negative odd number: %d\n",count);
	printf("Sum of odd number divisible by 5 but can't divisible by 3: %d",sum);
	return 0;
}