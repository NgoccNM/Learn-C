#include <stdio.h>

void HinhVuong(int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("* ");
        }
        printf("\n");
    }
}

void HinhVuongRduoi(int n){
    int i, j;
    for (i = 0; i < n; i++) {
        if (i == 0) {
            for (j = 0; j < n; j++) {
                printf("* ");
            }
        } else {
            printf("*");
            for (j = 0; j < n - 2; j++) {
                printf("  ");
            }
            printf(" *");
        }
        printf("\n");
    }
}

void veHinhVuongRtren(int n){
    int i, j;
    for (i = 0; i < n; i++) {
        if (i == n-1) {
            for (j = 0; j < n; j++) {
                printf("* ");
            }
        } else {
            printf("*");
            for (j = 0; j < n - 2; j++) {
                printf("  ");
            }
            printf(" *");
        }
        printf("\n");
    }
}

void HinhVuongRong (int n){
int i,j;
for (i= 0;i<n;i++) {
	if (i==n-1 || i==0 ) {
		for ( j=0;j<n;j++){
 		printf ("* ");
	}
}

	else {
		printf ("*");
		for (j=0;j<2*n-3;j++){
			printf (" ");
			
		}
		printf ("*");
	}
		printf ("\n");
}
}

void TG_Can(int row){
	for (int i=1;i<=row;i++){
		for (int j =i;j<row;j++){
			printf("  ");
		}
		for(int j =1; j<= (2*i-1);j++){
			printf("* ");
		}
		printf("\n");
	}
}

void TGiacCanNguoc (int row){
	    for (i = rows; i >= 1; --i) {
        for (space = 0; space < rows - i; ++space)
            printf("  ");
        for (j = i; j <= 2 * i - 1; ++j)
            printf("* ");
        for (j = 0; j < i - 1; ++j)
            printf("* ");
        printf("\n");
    }
}

void HBHanh (int n){
	for (i = 1; i <= n; i++) {
        for (j = 1; j < n - i + 1; j++) {
            printf(" ");
        }
        for (j = 1; j <= n; j++) {
            if (i == 1 || j == 1 || i == n || j == n) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

void HinhThoi(int n){
	    for (i = 1; i <= n; i++)
    {
    	int j;
        for (j = 1; j <= n - i; j++)
        {
            printf("   ");
        }
        for (j = 1; j <= 2 * i - 1; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }
    for (i = n - 1; i >= 1; i--)
    {
    	int j;
        for (j = 1; j <= n - i; j++)
        {
            printf("   ");
        }
        for (j = 1; j <= 2 * i - 1; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }
}

void TgiacRong(int n){
	for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            if (j == 1 || i == n || i == j)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

}

void TamGiacPhai (int n){
int i,j;
	for (i=0;i<n;i++){
		for (j=0;j<n-i-1;j++){
			printf (" ");
		}
		for (j=0;j<i+1;j++){
			printf ("*");
		}
		printf ("\n");
	}
}

void TamGiacNguocPhai(int n) {
    int i, j, size = n;
    for (i = 0; i < size; i++) {
        for (j = 0; j < i; j++) {
            printf(" ");
        }
        for (j = i; j < size; j++) {
            printf("*");
        }
        printf("\n");
    }
}





int main(){
	
	return 0;
}