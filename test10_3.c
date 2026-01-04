#include <stdio.h> // De 2 - Nguy?n Minh Ng?c
int main(){
	int arr[7],i;
	printf("Enter:\n");
	for (i = 0; i<7;i++){
		scanf("%d",&arr[i]);
	}
	printf("binh phuong cac so chan:\n");
	for (i=0;i<7;i++){
		if(arr[i]%2==0){
			printf("%d = ",arr[i]);
			arr[i]*=arr[i];
			printf("%d\n",arr[i]);
		}
	}
	return 0;
} 
