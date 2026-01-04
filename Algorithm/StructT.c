#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
	char studentID[10];
    char name[20];
    float CSI;
    float CEA;
    float PRF;
    float AVG;
};
void NhapDanhSachHocSinh(struct student stulist[],int *size){
	do{
		printf("Nhap so sinh vien(>0): ");
		scanf("%d", size);
	}while(*size<=0);
	
	for(int i = 0 ; i < *size ; i++){
		printf("\nStudent %d\n", i + 1);
		printf("Nhap studentID: "); fflush(stdin); scanf("%s", stulist[i].studentID);
        printf("Nhap name: "); fflush(stdin); scanf("%[^\n]s", stulist[i].name);
        printf("Nhap diem CSI: "); scanf("%f", &stulist[i].CSI);
        printf("Nhap diem CEA: "); scanf("%f", &stulist[i].CEA);
         printf("Nhap diem PRF: "); scanf("%f", &stulist[i].PRF);
	}
}
void TinhAVG(struct student stulist[],int size){
	for(int i=0;i<size;i++){
	stulist[i].AVG=(stulist[i].PRF+stulist[i].CEA+stulist[i].CSI)/3;
}

}

void XepTheoAvgTangDan(struct student stulist[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < size; j++) {
            if (stulist[j].AVG < stulist[minIdx].AVG) {
                minIdx = j;
            }
        }
        struct student temp = stulist[i];
        stulist[i] = stulist[minIdx];
        stulist[minIdx] = temp;
}
printf("\n\n\n\nDanh sach hoc sinh sau khi sap xep tang dan theo AVG:");
       for (int i = 0; i < size; i++) { 
        printf("\nHoc sinh thu %d:\n Ma:%s || Ten:%s || Diem CSI:%.1f || Diem CEA:%.1f || Diem PRF:%.1f || AVG:%.2f",i + 1, stulist[i].studentID, stulist[i].name, stulist[i].CSI, stulist[i].CEA, stulist[i].PRF, stulist[i].AVG);
    }
}
void TimHocSinhTheoMa(struct student stulist[],int size){
	char macantim[10];
	printf("\n\n\n\n\nNhap ma sinh vien can tim: ");fflush(stdin);scanf("%s", macantim);  
	int a=0;
	for(int i=0;i<size;i++){
	 if (strcmp(macantim,stulist[i].studentID) == 0) {
	 printf("\nHoc sinh thu %d:\n Ma:%s || Ten:%s || Diem CSI:%.1f || Diem CEA:%.1f || Diem PRF:%.1f || AVG:%.2f",i + 1, stulist[i].studentID, stulist[i].name, stulist[i].CSI, stulist[i].CEA, stulist[i].PRF, stulist[i].AVG);
   a=1;
   break;
  }
}
    if(!a){
    	printf("Khong tim thay hoc sinh co ma:%s",macantim);
	}
}
void TimHocSinhTheoTen(struct student stulist[],int size){
	char tencantim[20];
	printf("\n\n\n\n\nNhap ten sinh vien can tim: ");fflush(stdin);scanf("%[^\n]s", tencantim);  
	int a=0;
	for(int i=0;i<size;i++){
	 if (strcmp(tencantim,stulist[i].name) == 0) {
	 printf("\nHoc sinh thu %d:\n Ma:%s || Ten:%s || Diem CSI:%.1f || Diem CEA:%.1f || Diem PRF:%.1f || AVG:%.2f",i + 1, stulist[i].studentID, stulist[i].name, stulist[i].CSI, stulist[i].CEA, stulist[i].PRF, stulist[i].AVG);
   a=1;
   break;
  }
}
    if(!a){
    	printf("Khong tim thay hoc sinh co ten:%s",tencantim);
	}
}
void DoiTenHocSinh(struct student stulist[], int size) {
    char macantim[10];
    printf("\nNhap ma sinh vien can doi ten: ");fflush(stdin);scanf("%s", macantim);
    int a = 0;
    for (int i = 0; i < size; i++) {
        if (strcmp(macantim, stulist[i].studentID) == 0) {
            printf("Nhap ten moi cho sinh vien %s: ", macantim);
            fflush(stdin);
            scanf(" %[^\n]s", stulist[i].name);
            printf("\nTen da duoc cap nhat thanh: %s\n", stulist[i].name);
            a = 1;
            break;
        }
    }
    if (!a) {
        printf("\nKhong tim thay sinh vien co ma: %s\n", macantim);
    }
}
void XepTheoPrfTangDan(struct student stulist[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < size; j++) {
            if (stulist[j].PRF < stulist[minIdx].PRF) {
                minIdx = j;
            }
        }
        struct student temp = stulist[i];
        stulist[i] = stulist[minIdx];
        stulist[minIdx] = temp;
    }
    printf("\n\n\n\nDanh sach hoc sinh sau khi sap xep tang dan theo diem PRF:");
    for (int i = 0; i < size; i++) {
        printf("\nHoc sinh thu %d:\n Ma:%s || Ten:%s || Diem CSI:%.1f || Diem CEA:%.1f || Diem PRF:%.1f || AVG:%.2f", 
                i + 1, stulist[i].studentID, stulist[i].name, 
                stulist[i].CSI, stulist[i].CEA, stulist[i].PRF, stulist[i].AVG);
    }
}
void hienThiDanhSachHocSinh(struct student stulist[], int size) {
    for (int i = 0; i < size; i++) {
        printf("\nHoc sinh thu %d:\n Ma:%s || Ten:%s || Diem CSI:%.1f || Diem CEA:%.1f || Diem PRF:%.1f || AVG:%.2f", i + 1,stulist[i].studentID,stulist[i].name, stulist[i].CSI,stulist[i].CEA,stulist[i].PRF,stulist[i].AVG);
    }
}

void XoaSinhVien(struct student stulist[], int *size) {
    char maCanXoa[10];
    printf("\nNhap ma sinh vien can xoa: ");fflush(stdin);scanf("%s", maCanXoa);
    int found = 0; 
    for (int i = 0; i < *size; i++) {
        if (strcmp(stulist[i].studentID, maCanXoa) == 0) {
            found = 1;
            for (int j = i; j < *size - 1; j++) {
                stulist[j] = stulist[j + 1];
            }
            (*size)--;
            printf("\nSinh vien co ma %s da bi xoa khoi danh sach!\n", maCanXoa);
            break;
        }
    }
}
void XuatSinhVienTren8(struct student stulist[], int size) {
    int found = 0;
    int dem = 1;  

    printf("\nDanh sach sinh vien co diem trung binh tren 8.0:\n");
    for (int i = 0; i < size; i++) {
        if (stulist[i].AVG > 8.0) {
            printf("\nHoc sinh thu %d:\n Ma:%s || Ten:%s || Diem CSI:%.1f || Diem CEA:%.1f || Diem PRF:%.1f || AVG:%.2f",
                   dem, stulist[i].studentID, stulist[i].name, stulist[i].CSI, stulist[i].CEA, stulist[i].PRF, stulist[i].AVG);
            found = 1;
            dem++; 
        }
    }

    if (!found) {
        printf("\nKhong co sinh vien nao co diem trung binh tren 8.0!\n");
    }
}
void HoanDoiHocSinh(struct student stulist[], int size) {
    int i, j;
    printf("\nNhap vi tri hai sinh vien can hoan doi (bat dau tu 1): ");
    scanf("%d %d", &i, &j);
       // Chuy?n v? ch? m?c m?ng (t? 0 d?n size-1)
    i--;
    j--;

    if (i >= 0 && j >= 0 && i < size && j < size) {
        struct student temp = stulist[i];
        stulist[i] = stulist[j];
        stulist[j] = temp;

        printf("\nDanh sach sau khi hoan doi:\n");
        hienThiDanhSachHocSinh(stulist, size);
    } else {
        printf("Chi so khong hop le! Vui long nhap lai.\n");
    }
}
int main(){
	int size;
	struct student stulist[100];
	NhapDanhSachHocSinh(stulist,&size);
    TinhAVG(stulist,size);
    XepTheoAvgTangDan(stulist,size);
	XepTheoPrfTangDan(stulist, size);
	XuatSinhVienTren8(stulist,size);
	TimHocSinhTheoMa(stulist,size);
	TimHocSinhTheoTen(stulist,size);
	DoiTenHocSinh(stulist,size);
	HoanDoiHocSinh(stulist,size);
	XoaSinhVien(stulist,&size);

	printf("\nDanh sach cuoi cung:\n");
	hienThiDanhSachHocSinh(stulist, size);
	return(0);
}