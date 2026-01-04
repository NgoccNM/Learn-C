#include<stdio.h>

int main(){
	float a[7], temp;
	for(int i=0; i<7;i++){
		scanf("%f", &a[i]);
	}
	for(int i=0; i<7; i++){
		for(int j=i; j<7; j++){
			if(a[i]>a[j]){
				temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
	
	printf("\nOUTPUT:\n");
	for(int i=0; i<7;i++){
		printf("%f ", a[i]);
	}
}
