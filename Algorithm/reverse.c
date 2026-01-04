#include <stdio.h> // check doi xung
int checkSymatic(int n){
	int before = n, after = 0;
	while(n!=0){
		after = after * 10 + (n%10);
		n/=10;
	}
	return (after == before);
}
int main(){
	int n,k,reverse = 0;
	scanf("%d",&n);		// nhap n
	if (checkSymatic(n)){
		printf("Yes");
	}else printf("No");
	return 0;
}