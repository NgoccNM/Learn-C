#include <stdio.h>
int check(int n){
	if (n%2==0){
		return 0;
	}else return 1;
}
// input array
void enterArr(int a[],int n){
	for (int i = 0; i<n; i++){
		scanf("%d",&a[i]);
	}
}
int main(){
	int n, prod=1,count =0;
	do{
		scanf("%d",&n);
	}while (n<0 || n>10);
	int a[n];
	// input
	enterArr(a,n);
	
	// logic
	for (int i =0; i<n; i++){
		if (check(a[i])){
			prod*=a[i];
			count++;
		}
	}
	
	// out
	if(count==0){
		printf("odd number do not exist");
	}else{
	printf("%d",prod);}
	return 0;
}