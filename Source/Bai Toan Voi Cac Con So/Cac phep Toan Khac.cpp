/* 1, Tinh S(n)=1+2+3+...+n 

#include <stdio.h>

main() {
	int i, n;
	int sum = 0; 
	
	printf("nhap n :");
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		sum += i;
	}
		printf("\nS(n)= %d", sum); 
	return 0; 
} */


/*  2, Tinh S(n) = 1^2 + 2^2 + … + n^2	

#include <stdio.h>

main() {
	int i, n;
	int sum = 0;
	
	printf("nhap n :");
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		sum += i*i; 
	}
	printf("\nS(n) = %d", sum);
	return 0; 
}	*/


/*  3, Tính S(n) = 1 + ½ + 1/3 + … + 1/n

#include <stdio.h>

int main() {
	int i, n;
	float sum = 0;
	
	printf("nhap n :");
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		sum += (float) 1/i; 
	}
	printf("\nS(n) = %f", sum);
	return 0; 
}   */


/*  5, Tính S(n) = 1/1×2 + 1/2×3 +…+ 1/n x (n + 1)

#include <stdio.h>

int main() {
	int i, n;
	float sum = 0;
	
	printf("nhap n :");
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		sum += (float) 1 / i * (1 + i); 
	}
	printf("\nS(n) = %f", sum);
	return 0;   
}	*/


/*  9,  Tính T(n) = 1 x 2 x 3…x N

#include <stdio.h> 

int main() {
	int i, n;
	int P = 1; //product
	
	printf("nhap n :");
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		P *= i;
	}
	printf("\nS(n) = %d", P);
	return 0;  
}   */


/*  10, Tính T(x, n) = x^n 

#include<stdio.h>

int main() {
	int i, x, n;
	int P; //product 
	 
	printf("nhap x :");
	scanf("%d", &x);
	printf("nhap n :");
	scanf("%d", &n);
	
	for (i = 1; i <= n; i++) {
		P *= x; 
	}
	printf("x^n = %d", P);  
    return 0;
}   */


/*	 11, Tính S(n) = 1 + 1.2 + 1.2.3 + … + 1.2.3….N

#include<stdio.h>

int main() {
	int i, n;
	int P; //product 
	int S; //Sum 
	printf("nhap n :");
	scanf("%d", &n);
	
	for (i = 1; i <= n; i++) {
		P *= i; 
		S += P; 
	}
	printf("S(n) = %d", S);  
    return 0;
}   */


/*   12, Tính S(n) = x + x^2 + x^3 + … + x^n

#include<stdio.h>

int main() {
	int i, n;
	int x; 
	int P = 1; //product 
	int S = 0; //Sum 
	
	printf("nhap x :");
	scanf("%d", &x);
	printf("nhap n :");
	scanf("%d", &n);
	
	for (i = 1; i <= n; i++) {
		P *= x; 
		S += P; 
	}
	printf("S(n) = %d", S);  
    return 0;
}   */


/*  15, Tính S(n) = 1 + 1/1 + 2 + 1/ 1 + 2 + 3 + ….. + 1/ 1 + 2 + 3 + …. + N

#include<stdio.h>

int main() {
	int i, n; 
	int S1 = 0; //Sum1
	float S2 = 0; //Sum2 
	
	printf("nhap n :");
	scanf("%d", &n);
	
	for (i = 1; i <= n; i++) {
		S1 += i; 
		S2 += (float) 1/S1; 
	}
	printf("S(n) = %f", S2);  
    return 0;
}   */


/*  21, Tính tong các uoc cua so nguyen n

#include <stdio.h>

int main() {
	int i, n;
	int S; //Sum
	
	printf("nhap n :");
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		if(n % i == 0) {
			printf("  %d", i); 
		} 
	}
	return 0; 
}   */


/*  30, Cho so nguyên duong n. Kiem tra xem n có phai là so hoàn thien hay không

#include <stdio.h>

int main() {
	int i, n;
	int S = 0; //Sum
	
	printf("nhap n :");
	scanf("%d", &n);
	
	for(i = 1; i < n; i++) {
		if(n % i == 0) {
			S += i;
		}
    }
    if(S == n) {
		printf("\n%d la so hoan thien", n); 
		
	}
	else {
		printf("\n%d khong la so hoan thien", n); 
	} 
	 
	return 0; 	
}   */


/*  32,Cho so nguyên duong n. Kiem tra xem n có phai là so chính phuong hay không

#include<stdio.h>
#include<math.h>

int main() {
    int i, n;		
    
    printf("\nNhap n: ");
    scanf("%d", &n);

    if (sqrt((float)n) == (int)sqrt((float)n)) {
        printf("\n%d La so chinh phuong", n);
    }
    else {
        printf("\n%d Khong la so chinh phuong", n);
    }
    return 0;
}   */


/*  33: Tính S(n) = CanBac2(2+CanBac2(2+….+CanBac2(2 + CanBac2(2)))) có n dau can

#include <stdio.h>
#include <math.h>

int main() {
	int i, n;
	float S; // Sum 
	printf("Nhap n: ");
    scanf("%d", &n);
    
    for (i = 2; i <= n; i++) {
    	S = sqrt((float)2 + S); 
	} 
	printf("\nS(n) = %f", S); 
 	return 0; 
}   */


/*  42, Cho n la so nguyen duong . Hay tim gia tri nguyen duong k lon nhat sao cho S(k) < n.Trong do chuoi k duoc dinh nghia nhu sau :S(k) = 1 + 2 + 3 + … + k

#include<stdio.h>

int main() {
    int i, n;
    float S;
    i = 0;
    S = 0;

    printf("Nhap n: ");
    scanf("%d", &n);
    
    while(S + i < n) {
        i++;         
        S = S + i;
    }
    printf("\nGia tri k lon nhat de S(k) = 1 + 2 + ... + k < n la %d", i);
    
    return 0;
}   */


//  
