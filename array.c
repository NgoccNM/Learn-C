#include <stdio.h>
int main() {
    int n,m,i,j;
    printf("nhap n va m \n");
    scanf ("%d%d",&n,&m);   // input collum and row
    int a[n][m];    // declare matrix
	int sum = 0;
    for (i=0; i < n; i++){
        for ( j=0; j <m; j++){  // print the matrix
            scanf("%d",&a[i][j]);
        }
    }
    
    printf("Ma tran vua nhap la:\n");
    for (i=0; i < n; i++){
        for ( j=0; j <m; j++){
        	printf("%d ",a[i][j]);
    	}
    	printf("\n");
	}
	printf("ta co: \n");
    for( i =0; i < n ; i++){         // sum all the element in matrix
        for ( j=0; j <m; j++){
            if (a[i][j] % 5 ==0){
                sum+=a[i][j];
				
            }
        }
		
    }
    printf("%d",sum);
    return 0;
}
