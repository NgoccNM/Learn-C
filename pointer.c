#include <stdio.h>
void swap (int a, int b){
	int temp = a;
	a = b;
	b = temp;
}

void swap1 (int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main(){
	/*double salary;
	scanf("%lf",&salary);
	double* ptr = &salary;
	printf("Value of salary: %.2lf",*ptr);
	double new_salary = *ptr *2;
	printf("\nnew salary: %.2lf",new_salary); */
	int n;
	scanf ("%d",&n);
	int a[n];
	for (int i = 0; i<n ;i++){
		printf("a[%d]= ",i);
		scanf("%d",&a[i]);
	}
	printf("Before:\n");
	for (int i = 0; i<n;i++) {
		printf("%d ",a[i]);
	}
	
//chèn thêm 1 biến vào cuối mảng
	int* ptr = &n;
	a[*ptr] = 5;
	(*ptr)++;
	printf("\nAfter:\n");
	for (int i=0;i<n;i++) printf("%d ",a[i]);
	
	return 0;
}






