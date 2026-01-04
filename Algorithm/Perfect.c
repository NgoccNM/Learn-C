#include <stdio.h>
// so hoan hao
int checkPerfect(int n){
	int sum = 0;
	for (int i =1; i<n;i++){
		if (n%i==0){
			sum+=i;
		}
	}
	return (n == sum);
}
int main(){
	int n;
	scanf("%d",&n);
	if (checkPerfect(n)){
		printf("Yes");
	}else{
		printf("No");
	}
	return 0;
}