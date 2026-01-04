#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

//kiem tra so nguyen to
int prime(int x) {
	int i;
	for (i = 2; i <= sqrt(x); i++) { 
		if (x%i == 0){
			return 0;
		}
	}
	return 1;
}

// kiem tra mang doi xung
// asymetric: khong doi xung
int symmetric(int a[], int size) {
	int mid;
	
	if (size%2 == 1) mid = size/2;
	else mid = size/2 - 1;
	int i;
	for (i = 0; i <= mid; i++) {
		if (a[i] != a[size-1 - i]) {
			return 0;
		}
	}
	return 1;
}

// tim UCLN cua 2 so a & b
int GCD(int a, int b) {  /* giai thuat Euclid */
	while (a != 0){
		if (a == b) break;
		else {
			if (a>b) a -= b;
			else b-=a;
		}
	}
	return a;
}

// kiem tra so chinh phuong - square number
int square(int n){
	if(n<2) return 0;
	if(sqrt(n) == (int) sqrt(n)) return 1; // can bac 2 cua n (float) = phan nguyen cua sqrt(n)
	else return 0;
}

// kiem tra so hoan chinh: so co tong cac uoc = 2 lan chinh no - perfect number
int perfect(int n){
	int s = 0, i;
	for(i = 1; i<=n; i++){
		if(n%i == 0) s += i;
	}
	if(2*n == s) return 1;
	else return 0;
}

// kiem tra mang tat ca la so chan
int allEven(int a[], int size) {
	int i;
	for (i = 0; i < size; i++) {
		if (i%2 == 1) {
			return 0;
		}
	}
	return 1;
}

// kiem tra mang tat ca la so le
int allOdd(int a[], int size) {
	int i;
	for (i = 0; i < size; i++) {
		if (i%2 == 0) {
			return 0;
		}
	}
	return 1;
}

// in so nhi phan
void inSoNhiPhan(int a) {
	int bi[1000];
	int size = 0, i;
	
	while (a != 0) {
		bi[size] = a%2;
		a = a/2;
		size++;
	}
	for(i = size-1; i>= 0; i--) {
		printf("%d", bi[i]);
	}
}

int main() {
	inSoNhiPhan(110);
	printf(" ");
	inSoNhiPhan(122);
	return 0;
}
