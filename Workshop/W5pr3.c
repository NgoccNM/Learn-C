#include <stdio.h>
#include <ctype.h>
int checkDate (int d,int m,int y){
	int MaxD =31;
	if (d<1 || d>31 || m<1 || m>12) return 0;
	if (m == 4 || m==6 || m==9 || m==11) MaxD=30;
	if (m==2){
		if(y%4==0){
			MaxD=29;
		}else MaxD = 28;
	}
	return d<=MaxD;
}

void CharData(char c1, char c2) {
    if (c1 < c2) {
        char temp = c1;
        c1 = c2;
        c2 = temp;
    }

    // in ma
    for (int i = c1; i >= c2; i--) {
        printf("%c: %d, %Xh\n", i, i, i); 
    }
}

void menu(){
	int func;
	printf("1- Processing date data\n");
	printf("2- Character data\n");
	printf("3- Quit\n");
	
}

int main(){
	int d,m,y,func;
	char c1,c2;
	do{
	printf("Menu:\n");
	printf("1- Processing date data\n");
	printf("2- Character data\n");
	printf("3- Quit\n");
		
	do{
	printf("Enter function:");
	scanf("%d",&func);
	}while (func <1 || func >3);
	
	switch(func){
		case 1: printf("Enter day/month/year:\n"); scanf("%d%d%d",&d,&m,&y);
				if (checkDate(d,m,y)){
					printf("Valid date!");
				}else{
					printf("Invalid date!");
				}
				printf("\n================\n");
				break;
		case 2: printf("Enter 2 char:\n");  
				scanf(" %c %c",&c1,&c2);
				CharData(c1,c2); 
				break;
				printf("\n================\n");
	}
	}while (func != 3);
	return 0;
}