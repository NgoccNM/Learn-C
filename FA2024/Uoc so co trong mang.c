#include <stdio.h>
		
int main(){
	int N,M;
	do{
		scanf("%d",&N);
	}while (N<0);
	int a[N];
	for(int i=0;i<N;i++){
		scanf("%d",&a[i]);
	}
	//logic
	scanf("%d",&M);
	
	int b[N], count = 0;

    // Lọc các phần tử chia hết cho M và lưu vào mảng b
    for (int i = 0; i < N; i++) {
        if (M % a[i] == 0) {
            b[count] = a[i];
            count++;
        }
    }
	
	for(int i =0;i<count;i++){
		for (int j=i;j<count;j++){
			if (b[i]<b[j]){
				int temp = b[i];
				b[i] = b[j];
				b[j] = temp;
			}
		}
		printf("%d ",b[i]);
	}
	return 0;
}