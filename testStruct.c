#include <stdio.h> //Đề 1 - Nguyễn Minh Ngọc
struct Dog{
	char name[20];
	float height;
	float weight;
};

int main(){
	int n,i;
	do {
		printf("Enter number of dog:");
		scanf("%d",&n);
	}while (n <= 0);
	struct Dog doglist[n];
	// nhap dog
	for (i=0;i<n;i++){
		printf("\nDog: %d",i+1);
		printf("\nEnter Name: ");
		fflush(stdin);	
		gets(doglist[i].name); 
		
		printf("Enter Height: ");
		scanf("%f",&doglist[i].height);
		
		printf("Enter Weight: ");
		scanf("%f",&doglist[i].weight);
	}
	// tính tb weight
	float Aweight;
	float temp;
	for (i=0;i<n;i++){
		temp += doglist[i].weight;
	}
	Aweight = temp/n;
	printf("\nAvWeight: %.2f\n",Aweight);
	// dog weight > Aweight
	printf("the dogs's weight > AvWeight:\n");
	for (i=0;i<n;i++){
		if (doglist[i].weight > Aweight){
			printf("Name: %s, weight: %.2f\n", doglist[i].name, doglist[i].weight);
		}
	}
	return 0;
}








  