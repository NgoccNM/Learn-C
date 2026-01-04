#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int isOdd(int number) {
	if (number % 2 == 1) {
		return 1;
	} else {
		return 0;
	}
}

int isEven(int number) {
	if (number % 2 == 0) {
		return 1;
	} else {
		return 0;
	}
}

int isPerfect(int number) {
	int i, sum;
	
	sum = 0;
	for(i = 1; i < number; i++) {
		if (number % i == 0) {
			sum += i;
		}
	}
	
	if (sum == number) {
		return 1;
	} else {
		return 0;
	}
}

int isPrime(int number) {
	int i;
	
	if (number < 2) return 0;
	for(i = 2; i <= sqrt(number); i++) {
		if (number % i == 0) {
			return 0;
		}
	}
	return 1;
}

int isPerfectSquare(int number) {
	double f;
	int d;
	
	f = sqrt(number); // ket qua duoi dang so thap phan
	d = f / 1; // phan nguyen
	if (f == d) { // so sanh phan nguyen & so thap phan
		return 1;
	} else {
		return 0;
	}
	
	d = sqrt(number);
	if (d*d == number) {
		return 1;
	} else {
		return 0;
	}
}

int isArmstrong(int number) {
	int i, a, sum;
	int chuSo[100], size;

	a = number;
    size = 0;
    while(a != 0) {
    	chuSo[size] = a % 10;
    	a /= 10;
    	size++;
	}
    
    sum = 0;
    for(i = 0; i < size; i++) {
    	sum += pow(chuSo[i], size);
	}
    
	if (sum == number) {
		return 1;
	} else {
		return 0;
	}
}

int isISBN(long isbn) { //0306406152
	int i, sum, check;
	
	check = isbn % 10;
	isbn = isbn / 10;
	
	sum = 0;
	for(i = 2; i <= 10; i++) {
		sum += (isbn % 10) * i;
		isbn /= 10;
	}
	
	sum += check;
	if(sum % 11 == 0) {
		return 1;
	} else {
		return 0;
	}
}

// asymmetric = khong doi xung ~ isSymmetric = 0
int isSymmetric(int arr[], int size) {
	int i;
	
	for(i = 0; i < size/2; i++) {
		if (arr[i] != arr[size-1 - i]) {
			return 0;
		}
	}
	return 1;	
}

// abcba
int isPalidrome(char a[]) {
	int i;
	
	for(i = 0; i < strlen(a) / 2; i++) {
		if (a[i] != a[strlen(a)-1 - i]) {
			return 0;
		}
	}
	return 1;
}

int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
	char str[100];
	gets(str);
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
	printf("%d", isPalidrome(str));
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
