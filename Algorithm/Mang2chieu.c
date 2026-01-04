#include <stdio.h>
int main(){
	int n,m;
	scanf("%d",&n); // row
	scanf("%d",&m); // col
	int a[n][m];
	int sum =0;
	for (int i = 0; i<n;i++){
		for (int j = 0;j<m;j++){
			scanf("%d",&a[i][j]);
			sum += a[i][j];
		}
	}//xem tung phan tu
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			printf("arr[%d][%d] = %d\n", i, j, a[i][j]);
		}
	}
	// in ra matrix
	for (int i = 0;i<n;i++){
		for (int j=0; j<m;j++){
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("%d",sum);
	return 0;
}