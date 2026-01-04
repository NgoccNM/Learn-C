#include <stdio.h>
int main(){
	int i,Y,M;
	scanf("%d",&Y);
	do{
		scanf("%d",&M);
	}while (M<0 || M>12);
	
	int day;
	if(Y%4==0){
		for(i=0;i<13;i++){
			if(M==2){
				day =29;
			}else if(M ==4 || M==6 || M==9||M==11){
				day =30;
			}else{
				day=31;
			}
			
		}
		printf("%d",day);
	}else{
		for(i=0;i<13;i++){
			if(M==2){
				day =28;
			}else if(M ==4 || M==6 || M==9||M==11){
				day =30;
			}else{
				day=31;
			}
			
		}
		printf("%d",day);
	}
	
	return 0;
}