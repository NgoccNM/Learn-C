#include <stdio.h>
#define Max 100
void OutArr (int a[],int size){
	for (int i =0;i<size;i++){
		printf("%d ",a[i]);
	}
}

void Add (int a[],int* size){
	int num;
	if (*size == Max){
		printf("The array is full!\n");
	}else{
		scanf("%d",&num);
		a[*size] = num;
		(*size)++;
	}
	OutArr(a,*size);
}

void Search(int a[],int size){
	int num,flag = 0;
	scanf("%d",&num);
	for(int i=0; i< size;i++){
		if (a[size] == num){
			printf("a[%d] = %d",i,a[i]);
			flag = 1;
			break;
		}
		if (flag!=1){
			printf("\nNot Found!");
		}
	}
}

void Range (int a[],int size){
	int num1,num2;
	scanf("%d%d",&num1,&num2);
	if (num1 > num2){
		int t = num1;
		num1=num2;
		num2=t;
	}
	for(int i = num1; i<=num2;i++){
		printf("%d ",a[i]);
	}
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void Sort(int arr[], int index[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
                swap(&index[j], &index[j + 1]);  
            }
        }
    }
    OutArr(arr,n);
}
int main(){
	int n,choice,int index[];
	do{
	scanf("%d",&n);} while (n<0 ||n>100);
	int D[n];
	for(int i =0;i<n;i++){
		scanf("%d",&D[i]);
	}
	do{

	printf("\nMenu\n");
	printf("1- Add  a value\n2- Search a value\n3- Print out the array\n4- Print out values in a range\n5- Print out the array in ascending order \nOthers- Quit");
	printf("\nYour choice:");
	scanf("%d",&choice);
	if (choice == 1){
		Add(D,&n);
	}else if(choice == 2){
		Search(D,n);
	}else if(choice == 3){
		OutArr(D,n);
	}else if(choice == 4){
		Range(D,n);
	}else if(choice == 5){
		Sort(index,D,&n);
	}else{
		return 0;
	}}while (choice ==6);
	return 0;
}