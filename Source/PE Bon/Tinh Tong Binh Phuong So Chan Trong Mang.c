#include<stdio.h>
#include<math.h>

int main(){
	int n;
	scanf("%d", &n);
	int *array = (int*)malloc(n*sizeof(int));
	for(int i=0; i<n; i++){
		scanf("%d", &array[i]);
	}
	
	printf("\nOUTPUT:\n");
	int sum =0;
	for(int i=0; i<n; i++){
		if(array[i]%2==0){
			sum+= pow(array[i],2);
		}
	}
	printf("%d", sum);
}