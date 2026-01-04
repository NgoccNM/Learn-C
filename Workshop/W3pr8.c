#include <stdio.h>
double makeD (int Ipart,int frac){
	double temp = frac;
	while (temp>=1){
		temp /=10;
	}
	if (Ipart<0) return Ipart-temp;
	return Ipart+temp;
}
int main(){
	int Ipart,frac;
	scanf("%d",&Ipart);
	do{
		scanf("%d",&frac);
	}while (frac < 0);
	double value = makeD(Ipart,frac);
	printf("%.2lf",value);
	return 0;
}