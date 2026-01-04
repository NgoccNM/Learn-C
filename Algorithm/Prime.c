#include <stdio.h> //So nguyen to
int checkPrime(int n){
	for (int i = 2; i<n; i++){
		if (n%i == 0) return 0;
	}
	// end for
	if (n >= 2) return 1;
	else return 0;
}
int main(){
	int n;
	scanf ("%d",&n);
	// check
	if (checkPrime(n)){
		printf("So n la snt");
	}else{
		printf("so n khong la snt");
	}
	return 0;
}