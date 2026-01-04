#include<stdio.h>

// Declare Struct
struct Student{
	char id[20];
	char Name[20];
	char addr[200];
	float PRF192;
	float MAE101;
	float CSI105;
	float AVG;
};

int main (){
	// Using Struct
	struct Student stulist[30];
	int i,size;
	while  (size <= 0){
	printf("\nEnter the number of student(>0):");
	scanf("%d",&size);
}

// input student
	for (i=0; i<size; i++){
		printf("\nStudent: %d\n",i+1);
		printf("Enter ID: ");	fflush(stdin);	scanf("%[^\n]",&stulist[i].id);
		printf("Name: ");		fflush(stdin);	scanf("%[^\n]",&stulist[i].Name);
		printf("Address: ");	fflush(stdin); 	scanf("%[^\n]",&stulist[i].addr);
		printf("Enter grade PRF192: ");	scanf("%f",&stulist[i].PRF192);
		printf("Enter grade MAE101: ");	scanf("%f",&stulist[i].MAE101);
		printf("Enter grade CSI105: ");	scanf("%f",&stulist[i].CSI105);
		
		// AVG
		stulist[i].AVG = (stulist[i].PRF192 + stulist[i].MAE101 + stulist[i].CSI105) / 3;
	}
	// out put
	for (i=0;i<size;i++){
		printf("\nStudent ID: %s, Name: %s,	Address: %s.	PRF192: %.1f, MAE101: %.1f,	CSI105:%.1f.	AVG: %.2f",stulist[i].id,stulist[i].Name,stulist[i].addr,stulist[i].PRF192,stulist[i].MAE101 , stulist[i].CSI105,stulist[i].AVG);
	}
	// Tìm sinh viên có điểm tb cao nhất cuối cùng
	float highest = stulist[1].AVG;
	char nơ2
	for (i=1;i<=size;i++){
		if (stulist[i].AVG >= stulist[1].AVG ){
			highest = stulist[i].AVG;
			
		}
	}

	
	printf("\nStudent have grade AVG highest: %s",stulist[i].Name);
	return 0;
}

	
	
	
	
	
	