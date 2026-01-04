#include <stdio.h>
#include <math.h>
// giai pt bac 2
void Equation_2nd (){
	double a,b,c;
	double D;
	printf("Nhap a,b,c:\n");
	scanf("%lf%lf%lf",&a,&b,&c);
	if (a==0) printf("Error!");
	D = pow(b,2) - 4*a*c;
	if (D<0){
		printf("No solution.");
	}else if(D==0){
		printf("DoubleSolution: x1 = x2 = %.2lf", -b/(2*a));
	}else{
		
		double x1 = (-b+sqrt(D))/(2*a);
		double x2 = (-b-sqrt(D))/(2*a);
		printf("2nd solution:\n%.2lf\n%.2lf",x1,x2);
	}
}

void interest (){
	double d,r,P;
	int y;
	do{
	printf("Enter deposit:");
	scanf("%lf",&d);
	printf("Enter rate year:");
	scanf("%lf",&r);
	printf("Enter year:");
	scanf("%d",&y);
	}while (d<0 || r<= 0 || r> 0.1 || y<1);
	P = d * pow(1+r,y);
	printf("Amount at the  n(th) year: %.2lf",P);
}

int main(){
	int choice;
	do{
	printf("Menu:\n");
	printf("1- Quadratic equation\n2- Bank deposit problem\n3- Quit");
	printf("\nYour choice:");
	do{
	scanf("%d",&choice);}while (choice <1 || choice >3);
	if (choice == 1){
		Equation_2nd();
		printf("\n================\n");
	}else if(choice ==2){
		interest();printf("\n================\n");
	}
	
	}while (choice != 3);
	return 0;
}