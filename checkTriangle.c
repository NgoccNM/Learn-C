#include <stdio.h>
#include <math.h>

int main (){
	double x,y,z,p;
	printf("Nhap 3 canh tam giac: ");
	scanf("%lf%lf%lf",&x,&y,&z);
	if (x+y > z){
		if ( x = sqrt((z*z)-(y*y))){
			printf("\nTam giac vuong.");
		}else if (x==y && z == x){
			printf("\nTam giac deu.");
		}else if (x==y && x!=z){
			printf("\nTam giac can.");
		}else{
			printf("\nTam giac thuong.");
		}
		p= (x+y+z)/2.0;
		printf("\nDien tich S = %.3lf",sqrt(p*(p-x)*(p-y)*(p-z)));
	}else{
		printf("Khong phai tam giac");
	}
	
	return 0;
}