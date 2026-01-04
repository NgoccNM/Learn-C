#include <stdio.h>
#include <string.h>

int main() {
    int n, i,j;
    printf("Input the number of names: ");
    scanf("%d", &n);
    getchar(); // Ð?c ký t? newline còn sót l?i sau scanf

    char arr[n][100]; // M?ng d? luu tr? n tên, m?i tên t?i da 99 ký t? + 1 ký t? null

    for (i = 0; i < n; i++) {
        printf("The %d name: ", i + 1);
        fgets(arr[i], sizeof(arr[i]), stdin);
        arr[i][strcspn(arr[i], "\n")] = 0; // Xóa ký t? newline n?u có
    }

    // Chuy?n d?i t?t c? tên thành ch? hoa
    for (i = 0; i < n; i++) {
        int len = strlen(arr[i]);
        for ( j = 0; j < len; j++) {
            if (arr[i][j] >= 'a' && arr[i][j] <= 'z') {
                arr[i][j] -= 32;
            }
        }
        printf("%s\n", arr[i]); // In t?ng tên dã chuy?n d?i
    }

    return 0;
}
