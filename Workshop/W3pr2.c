#include <stdio.h>
int checkDate (int d, int m, int y){
	int MaxD = 31; // declare max day
	if (d<1 || d>31 || m<1 || m>12) return 0;
	if (m==4 || m== 6||m==9 ||m==11) MaxD =30;
	if (m==2){
		if (y%4==0){
			MaxD=29;
		}else MaxD = 28;
	}
	return d<=MaxD;
}
int main(){
	int d,m,y;
	printf("\nEnter day/month/year:\n");
	scanf("%d%d%d",&d,&m,&y);
	if(checkDate(d,m,y)){
		printf("Valid date");
	}else{
		printf("Invalid date");
	}
	return 0;
}