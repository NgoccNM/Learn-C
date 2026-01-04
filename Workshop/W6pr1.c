#include <stdio.h>
#include <string.h>
int checkISBN (int code){
	int i,a[10];
	int sum =0;
	for (i=0;i<10;i++){ // dua vao mang
		a[i] = code%10;
		code/=10;}
	for(i=0;i<10;i++){
		sum += a[i] * (i+1);
	}
	printf("sum %d\n",sum);
	return sum %11 ==0;
}
int main(){
	int code;
	printf("ISBN Validator\n===============");
	do{
	printf("\nISBN (0 to quit):");
	scanf("%d",&code); if(code==0) return 0;
	if (checkISBN(code)){
		printf("This is a valid ISBN.");
	}else{
		printf("This is't valid ISBN.");
	}
	}while(code!=0);
	printf("\nHave a good day!");
	return 0;
}
