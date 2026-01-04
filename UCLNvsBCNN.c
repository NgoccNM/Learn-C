#include <stdio.h>

// Hàm để tính UCLN
int ucln(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Hàm để tính BCNN
int bcnn(int a, int b) {
    return (a * b) / ucln(a, b);
}

int main() {
    int a, b;
    printf("Nhập số nguyên dương a: ");
    scanf("%d", &a);
    printf("Nhập số nguyên dương b: ");
    scanf("%d", &b);

    int ucln_value = ucln(a, b);
    int bcnn_value = bcnn(a, b);

    printf("UCLN của %d và %d là: %d\n", a, b, ucln_value);
    printf("BCNN của %d và %d là: %d\n", a, b, bcnn_value);

    return 0;
}