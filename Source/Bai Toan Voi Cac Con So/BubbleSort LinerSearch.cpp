#include <stdio.h>
#define LENGTH 10

int *nhap() {    // ham nhap 
	static int arr[LENGTH];
	int i;
	for(i = 0; i < LENGTH; i++) {
		scanf("%d", &arr[i]);
	}
	return arr;
}

void hienThi(const int arr[]) {    // ham hien thi
	int i;
	for(i = 0; i < LENGTH; i++) {
		printf("%5d", arr[i]);
	}
	printf("\n");
}

/*void bubbleSort( int arr[]) {  // sap xep tang dan
	
	int i, j;
	
	for(i = 0; i < LENGTH - 1; i++) {
		for(j = LENGTH - 1; j > i; j--) {
			if(arr[j] < arr[j - 1]) {
				int tmp = arr[j];
				arr[j] = arr[j - 1];
				arr[j - 1] = tmp;
			}
		}
	}
}*/

/*void bubbleSort( int arr[]) {  // sap xep giam dan
	
	int i, j;
	
	for(i = 0; i < LENGTH - 1; i++) {
		for(j = LENGTH - 1; j > i; j--) {
			if(arr[j] > arr[j - 1]) {
				int tmp = arr[j];
				arr[j] = arr[j - 1];
				arr[j - 1] = tmp;
			}
		}
	}
}*/

int linerSearch(int arr[], int x) {  //tim kiem trong mang
	int i;
	for(i = 0; i < LENGTH; i++) {
		if(arr[i] == x) {
			return 1;// true
		}
	}
	return 0;// false
}

int timX(int *arr, int x) {   // so x co trong mang
	int i, count = 0;
	for(i = 0; i < LENGTH; i++) {
		if(arr[i] == x) {
			++count;
		}
	}
	return count;
}

int main() {
	
/*	int *arr;         //sap xep mang 
	arr = nhap();
	printf("\nTruoc khi sap xep: ");
	hienThi(arr);
	printf("\nSau khi sap xep: ");
	bubbleSort(arr);
	hienThi(arr);
*/

	int *arr;
	arr = nhap();
	hienThi(arr);
	
	int x;
	printf("\nNhap x = ");
	scanf("%d", &x);
	printf("\nSo lan xuat hien cua x trong mang: %d lan", timX(arr, x));
	
/*	if( linerSearch(arr, x)) {
		printf("\nTon tai x trong mang.");
	}else {
		printf("\nKhong ton tai x trong mang");
	} */
	return 0;
}

