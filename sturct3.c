#include <stdio.h>
#include <string.h>

struct student {
    char id[20];
    char name[50];
    float avg;
};

// Hoán đổi hai sinh viên
void swapStudents(struct student *a, struct student *b) {
    struct student temp = *a;
    *a = *b;
    *b = temp;
}

// Sắp xếp danh sách theo điểm trung bình tăng dần
void sortStudentsByAvg(struct student stulist[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (stulist[i].avg > stulist[j].avg) {
                swapStudents(&stulist[i], &stulist[j]);
            }
        }
    }
    printf("\nDanh sach đa sap xep theo điem trung binh tang dan:\n");
}

// Tìm kiếm sinh viên theo mã
void searchStudentByID(struct student stulist[], int size) {
    char searchID[200];
    printf("\nNhap ma sinh vien can tim: ");
    while (getchar() != '\n'); // Xóa bộ nhớ đệm
    fgets(searchID, sizeof(searchID), stdin);
    searchID[strcspn(searchID, "\n")] = '\0'; // Xóa ký tự xuống dòng

    int found = 0;
    for (int i = 0; i < size; i++) {
        if (strcmp(stulist[i].id, searchID) == 0) {
            printf("\nThong tin sinh vien tim thay:\n");
            printf("Ma SV: %s\nTen: %s\ndiem trung binh: %.2f\n", stulist[i].id, stulist[i].name, stulist[i].avg);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay sinh vien co ma %s\n", searchID);
    }
}

// Xuất danh sách sinh viên có điểm trung bình trên 8
void printStudentsAbove8(struct student stulist[], int size) {
    printf("\nDanh sach sinh vien co điem trung binh tren 8:\n");
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (stulist[i].avg > 8.0 ) {
            printf("Ma SV: %s\nTen: %s\ndiem trung binh: %.2f\n", stulist[i].id, stulist[i].name, stulist[i].avg);
            count++;
        }
    }
    if (count == 0) {
        printf("Khong co sinh vien nao co diem trung binh tren 8.\n");
    }
}

// Hoán đổi vị trí hai sinh viên theo chỉ số nhập từ người dùng
void swapTwoStudents(struct student stulist[], int size) {
    int index1, index2;
    printf("\nNhap vi tri hai sinh vien can hoan đoi (1-%d): ", size);
    scanf("%d %d", &index1, &index2);
    
    if (index1 < 1 || index2 < 1 || index1 > size || index2 > size) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    swapStudents(&stulist[index1 - 1], &stulist[index2 - 1]);
    printf("Đa hoan đoi vi tri sinh vien %d và %d.\n", index1, index2);
}

// Hiển thị danh sách sinh viên
void printStudents(struct student stulist[], int size) {
    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < size; i++) {
        printf("Ma SV: %s\nTen: %s\ndiem trung binh: %.2f\n", stulist[i].id, stulist[i].name, stulist[i].avg);
    }
}

int main() {
    struct student stulist[30];
    int size = 0, choice;

    // Nhập số lượng sinh viên
    while (size <= 0) {
    	printf("Nhap so luong sinh vien (>0): ");
        scanf("%d", &size);
    }

    // Nhập thông tin sinh viên
    for (int i = 0; i < size; i++) {
        printf("\nSinh vien %d\n", i + 1);

        printf("Nhap ma sinh vien: ");
        while (getchar() != '\n'); // Xóa bộ nhớ đệm
        fgets(stulist[i].id, sizeof(stulist[i].id), stdin);
        stulist[i].id[strcspn(stulist[i].id, "\n")] = '\0'; // Xóa ký tự xuống dòng

        printf("Nhap ten sinh vien: ");
        fgets(stulist[i].name, sizeof(stulist[i].name), stdin);
        stulist[i].name[strcspn(stulist[i].name, "\n")] = '\0'; // Xóa ký tự xuống dòng

        printf("Nhap diem trung binh ");
        scanf("%f", &stulist[i].avg);
    }

    // Hiển thị danh sách ban đầu
    printStudents(stulist, size);

    // Hiển thị menu lựa chọn
    do {
        printf("\n----- MENU -----\n");
        printf("1. Hoan doi vi tri hai sinh vien\n");
        printf("2. Sap xep danh sach theo diem trung binh tang dan\n");
        printf("3. Tim kiem sinh vien theo ma\n");
        printf("4. Xuat danh sach sinh vien co diem tren 8\n");
        printf("0. Thoat chuong trinh\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                swapTwoStudents(stulist, size);
                printStudents(stulist, size);
                break;
            case 2:
                sortStudentsByAvg(stulist, size);
                printStudents(stulist, size);
                break;
            case 3:
                searchStudentByID(stulist, size);
                break;
            case 4:
                printStudentsAbove8(stulist, size);
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le! Hay nhap lai.\n");
        }
    } while (choice != 0);

    return 0;
}