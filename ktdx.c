#include <stdio.h>
int main(){ // Đề 1 - Nguyễn Minh Ngọc
	int n,k,index = 0,test;
	scanf ("%d",&n);
	test = n;
	while (n>0){
		k=k%10;
		index = index *10 + k;
		n=n/10;
	}
	if (test == index){
		printf("Co doi xung");
	}else{
		printf("khong doi xung");
	}
	return (0);
}