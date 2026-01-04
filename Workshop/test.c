#include <stdio.h>
void RemoveF (int a[], int *size){
	int value, flag =0;
	printf("\nEnter the value to remove:");
	scanf("%d",&value);
	for (int i =0; i< *size ;i++){
		if(a[i] == value){
			for (int j = i; j<*size-1;j++){
				a[i] = a[j+1];
			}
			*size --;
			printf("\nHas been remove %d",value);
			flag++;
			break;
		}
	}
	if (flag==0){
		printf("\nNo value");
	}
	PrintOut(a,*size);
}
int main(){
	int size;
	printf("Ente")
	RemoveF(arr,&size);
	return 0;
}