#include <stdio.h>

int solve(int n) {
    int k = 2;
    int sum = 0;
    while (n > 1) {
        while (n % k == 0) {
            sum = sum + k;
            n = n / k;
        }
        k++;
    }
    return sum;
}

int factorSum(int n) {
    while (n != solve(n)) {
        n = solve(n);
    }
    return n;
}

int main() {
    int n;
    while(n>=0){
    	printf("Nhap so nguyen duong: ");
    	scanf("%d", &n);
    
    	int result = factorSum(n);
    	printf("Ket qua: %d\n", result);
	}

    
    return 0;
}
