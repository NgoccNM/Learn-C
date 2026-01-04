#include <stdio.h>

int main(){
	int size;
	scanf("%d",&size);
	int a[size];
	for (int i = 0; i<size; i++){
		scanf("%d",&a[i]);
	}
	for (int i=0; i<size;i++){
		for (int j = i; j<size;j ++){
			if(a[i]>a[j]){
				int swap = a[i];
				a[i]=a[j];
				a[j]=swap;
			}
		}
		printf("%d ",a[i]);
	}
	return 0;
}