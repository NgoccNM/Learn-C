#include <stdio.h>
#include <ctype.h>
#define MAX 200
void Menu(){
	printf("1- Add a value\n");
	printf("2- Search a value\n");
	printf("3- Remove the first existence of a value\n");
	printf("4- Remove all existences of a value\n");
	printf("5- Print out the array\n");
	printf("6- Sort the array in ascending order (position of elements are preserved)\n");
	printf("7- Sort the array in descending order (positions of elements are preserved)\n");
	printf("\nOthers - Quit");
	printf("\nEnter function:");
}
// chuong trinh luu tam thoi
void Tempo(){
	printf("\nPress enter to continue!");
	while (getchar()!= '\n'); // reset
	getchar();
}
// 5- output array
void PrintOut(int a[],int size){
	if (size == 0){
		printf("Empty!\n");
	}else{
		printf("Array:");
		for (int i =0; i<size; i++){
			printf("%d\t",a[i]);
		}
		printf("\n");
	}
	Tempo();
}

//1 add avalue
void AddValue(int a[],int *size){
	if (*size >= MAX){
		printf("Array is full, Can't add more!\n");
	}else{
		int value;
		printf("\nEnter an integer:");
		scanf("%d",&value);
		a[*size] =  value; 
		(*size) ++; // tang kich thuoc mang
		printf("\n %d be add to array.\n",value);
		PrintOut(a, *size);
	}
	Tempo();
}
//2 linear search
void Search(int a[],int size){
	int value, found =0;
	printf("\nEnter a integer to find:");
	scanf("%d",&value);
	for (int i = 0; i<size; i++){
		if(a[i] == value){
			printf("\n%d be found at a[%d]",value,i);
			found++;
		}
	}
	if(found == 0){
		printf("%d no found!",value);
	}
	Tempo();
}
// Remove the first existence of a value
void RemoveF (int a[],int *size){
	int value, flag =0;
	printf("\nEnter the value to remove:");
	scanf("%d",&value);
	for (int i =0; i< *size ;i++){
		if(a[i] == value){
			for (int j = i; j< *size-1;j++){
				a[j] = a[j+1];
			}
			(*size) --;
			printf("\nHas been remove %d\n",value);
			flag++;
			break; // stop when found the firt exis of value
		}
	}
	if (flag==0){
		printf("\nNo value");
	}
	PrintOut(a,*size);
	Tempo();
}
//4- Remove all existences of a value
void RemoveAll (int a[],int *size){
	int value, flag =0;
	printf("\nEnter the value to remove:");
	scanf("%d",&value);
	for (int i = 0; i < *size ;i++){
		if(a[i] == value){
			for (int j = i; j<*size-1;j++){
				a[i] = a[j+1];
			}
			(*size) --;

			printf("\nHas been remove %d",value);
			flag++;
		}
	}
	if (flag==0){
		printf("\nNo value");
	}
	PrintOut(a,*size);
	Tempo();
}
//6- Sort the array in ascending order (positions of elements are preserved)
void Incre (int a[],int size){
	for (int i = 0; i<size;i++){
		for (int j =i+1;j<size;j++){
			if(a[i]>a[j]){
				int temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
	printf("\nIncresing:");
	PrintOut(a,size);
	Tempo();
}
// 7-Sort the array in descending order (positions of elements are preserved)
void Decre (int a[],int size){
	for (int i = 0; i<size;i++){
		for (int j =i+1;j<size;j++){
			if(a[i]<a[j]){
				int temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
	printf("\nDecresing:");
	PrintOut(a,size);
	Tempo();
}

int main(){
	int size;
	do{
		printf("Enter size:");
		scanf("%d",&size);
	}while (size<0);
	int arr[size];
	// enter size
	for (int i = 0; i<size; i++){
		printf("a[%d]:",i);
		scanf("%d",&arr[i]);
	}
	int choice;
	while(1){ // lăp
		Menu();
		scanf("%d",&choice);
		// selec
		switch (choice){
			case 1: AddValue(arr,&size);
			break;
			case 2: Search(arr,size);
			break;
			case 3: RemoveF(arr,&size);
			break;
			case 4: RemoveAll(arr,&size);break;
			case 5: PrintOut(arr,size);break;
			case 6: Incre(arr,size); break;
			case 7: Decre (arr,size);break;
			default:
				printf("\nQuit program!");
				return 0;
		}
	}
	return 0;
}
