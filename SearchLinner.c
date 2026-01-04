#include <stdio.h>
// Hàm tìm kiếm tuyến tính
int linearSearch(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {   	
            return i;  // Trả về vị trí nếu tìm thấy
            break;
        }
    }
    return -1;
}

int main() {
    int size, x;
    // Nhập kích thước mảng
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size];

    // Nhập các phần tử của mảng
    printf("Enter the array:\n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // Nhập giá trị cần tìm
    printf("Enter the element to search: ");
    scanf("%d", &x);
    // tìm kiêm tuyến tính
    for (int i=0; i<size;i++){
		printf("a[%d]\n",linearSearch(arr,size,x));
	}
	return 0;
}
	