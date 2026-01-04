#include <stdio.h>

void sortArray(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void printUniqueElements(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        // check unique
        if (i == 0 || arr[i] != arr[i - 1]) {
            printf("%d\n", arr[i]);
        }
    }
}

int main() {
    int n;

    // Nhập số phần tử của mảng
    printf("Enter n = ");
    scanf("%d", &n);

    int arr[n];

    // Nhập các phần tử của mảng
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Sắp xếp mảng theo thứ tự tăng dần
    sortArray(arr, n);

    // In các phần tử duy nhất
    printf("Unique elements in ascending order:\n");
    printUniqueElements(arr, n);

    return 0;
}
