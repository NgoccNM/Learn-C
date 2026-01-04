#include <stdio.h>

int main(){
	int r;
	scanf("%d",&r);
	int a[r][r];
	for(int i=0;i<r;i++){
		for(int j=0;j<r;j++){
			scanf("%d",&a[i][j]);
		}
	}
    int sum = 0;
    for (int i = 0; i < r; i++) {
        sum += a[i][i]; // tong cac so trong duong cheo
    }

    // Tính giá trị trung bình
    float AV = (float)sum / r;
	printf("%.2f",AV);
	return 0;
}