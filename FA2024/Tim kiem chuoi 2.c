#include <stdio.h>
#include <string.h>

int main() {
    int n;
    printf("Nhập số lượng sinh viên: ");
    scanf("%d", &n);

    char names[n][100];
    char searchKey[100];
    int count = 0;

    // Nhập danh sách tên sinh viên
    printf("Nhập danh sách tên các sinh viên, cách nhau bằng dấu cách:\n");
    for (int i = 0; i < n; i++) {
        scanf("%s", names[i]);
    }

    // Nhập chuỗi tìm kiếm
    printf("Nhập chuỗi ký tự cần tìm: ");
    scanf("%s", searchKey);

    // Kiểm tra chuỗi tìm kiếm xuất hiện trong tên nào
    printf("Danh sách tên có chứa chuỗi tìm kiếm '%s':\n", searchKey);
    for (int i = 0; i < n; i++) {
        if (strstr(names[i], searchKey) != NULL) { // Tìm kiếm chuỗi trong tên sinh viên
            printf("%s\n", names[i]);
            count++;
        }
    }

    // In số lượng tên chứa chuỗi tìm kiếm
    printf("Số lượng tên có chứa chuỗi tìm kiếm: %d\n", count);

    return 0;
}
