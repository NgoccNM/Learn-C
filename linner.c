#include <stdio.h>
int main() {
    int size, x;
    // Nhập kích thước mảng
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int arr[size];
    // Nhập các phần tử của mảng
    printf("Take the input array:\n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    // Nhập giá trị cần tìm
    printf("Enter the element to search: ");
    scanf("%d", &x);
    int found = -1; // set flag

    // Tìm kiếm tuyến tính
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            printf("x found at position arr[%d].\n",i);
            found ++;  // Đánh dấu là đã tìm thấy
        }
    }
    // Nếu không tìm thấy phần tử
    if (found==-1) {
        printf("\nNo Match Found");
    }
    return 0;
}
