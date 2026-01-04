#include <stdio.h>

int main() {
    int n;
    printf("row: ");
    scanf("%d", &n);

    // In hàng đầu tiên
    for (int i = 0; i < n; i++) {
        printf("%c ", 'A' + i);
    }
    printf("\n");

    // In các hàng giữa
    for (int i = 0; i < n - 2; i++) {
        printf("A"); // Ký tự đầu
        for (int j = 0; j < 2 * (n - 2); j++) {
            printf(" "); // Khoảng trống
        }
        printf(" %c\n",'A'+(n-1)); // Ký tự cuối
    }

    // In hàng cuối cùng
    for (int i = 0; i < n; i++) {
        printf("%c ", 'A' + i);
    }
    printf("\n");

    return 0;
}
