#include <stdio.h>
#include <math.h>
double distance (double Ox, double Oy, double Mx, double My){
	double dis_OM = sqrt(pow(Mx - Ox,2) + pow(My - Oy,2));
	return dis_OM; // calculate distance OM
}
void inputPoint(double x, double y, char pointName){
	printf("Nhap toa do diem %c:\n",pointName);
	scanf("%lf%lf",&x,&y);
} // input point function

int main (){
	double r, Ox,Oy,Mx,My;
	//Input O
	inputPoint(Ox,Oy,'O');
	printf("Nhap ban kinh R:\n");
	scanf("%lf",&r);
	//input M
	inputPoint(Mx,My,'M');
	// distance from O to M
	double temp = distance(Ox,Oy,Mx,My);
	// output
	if (temp < r ){
		printf("M inside the circle O!");
	}else if (temp == r){
		printf("M on the circle O!");
	}else{
		printf("M outside the circle O!");
	}
	return 0;
}