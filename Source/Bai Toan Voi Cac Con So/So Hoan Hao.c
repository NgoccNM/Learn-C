#include<stdio.h>
void check(int n) {
	int i;
    int sum = 0;
    for(i=1;i<=n/2;i++){
        if(n%i==0) 
            sum+=i;
    }
    if(sum==n) {
		printf("%d la so hoan hao.",n);
	}else{
		printf("%d khong phai la so hoan hao.",n); 
	} 
}
int main(){
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    check(n); 
    return 0;
}
