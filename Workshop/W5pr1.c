#include <stdio.h> // tung dong xu
#include <stdlib.h>
int intRandom(int max, int min){
		return  min + rand() % (max-min+1);
	
}
int main(){
	int num,x,y,count =0;

	printf("Dice Thrower\n==========\n");
	printf("Total sought:");
	do{
		scanf("%d",&num);
	}while (num < 2 || num >12);
	
	do{
		x= intRandom(6,1);
		y= intRandom(6,1);
		++count;
		printf("result of throw %d: %d + %d\n",count,x,y);
	}while(x+y != num);
	return 0;
}

