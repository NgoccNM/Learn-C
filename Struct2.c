// sắp xếp thứ tự từ cao xuông thấp
#include <stdio.h>
#include <string.h>
struct Student{
	char id[10];
	char Name[20];
	float MAE;
	float PRF;
	float CSI;
	float AVG;
};

int main(){
	struct Student Stulist[20]; // gọi sử dụng struct
	int i,j,StuNumber;
	do {
		printf("Enter the Student's number:");
		scanf("%d",&StuNumber);
	}while (StuNumber <= 0);
	
	// input to struct
	// dùng vòng lặp để truy xuất tới từng học sinh
	for (i=0;i<StuNumber;i++){
		printf("\nStudent: %d",i+1);
		printf("\nEnter ID: ");
		fflush(stdin);	// làm sạch bộ nhớ trước khi nhập
		gets(Stulist[i].id); // nhập vào chứa cả các ký tự space, tab,,..
		
		printf("Enter Name: ");
		fflush(stdin); // clear
		gets(Stulist[i].Name);
		
		printf("Score PRF: ");
		scanf("%f",&Stulist[i].PRF);
		printf("Score CSI: ");
		scanf("%f",&Stulist[i].CSI);
		printf("Score MAE: ");
		scanf("%f",&Stulist[i].MAE);
		
		// The AVG
		Stulist[i].AVG = (Stulist[i].CSI + Stulist[i].MAE + Stulist[i].PRF) /3;
	} // end for
	
	for (i=0;i<StuNumber;i++)
		printf("\nName: %s\tAVG: %.2f",Stulist[i].Name,Stulist[i].AVG);
	
	// sort AVG
	
	for (i=0;i<StuNumber;i++){
		for (j=i+1; j<StuNumber;j++){
			if (Stulist[i].AVG < Stulist[j].AVG){
				float tem_avg = Stulist[j].AVG;
				Stulist[j].AVG = Stulist[i].AVG;
				Stulist[i].AVG = tem_avg;
				
				char tem_name[20];
				strcpy(tem_name,Stulist[j].Name);
				strcpy(Stulist[j].Name,Stulist[i].Name);
				strcpy(Stulist[i].Name,tem_name);
			}
		}
		printf("\n %d - %.2f - %s",i+1,Stulist[i].AVG,Stulist[i].Name);
	} //end for
	return 0;
}