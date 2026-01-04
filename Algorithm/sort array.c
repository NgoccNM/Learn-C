#include <stdio.h>
#include <string.h>

void SortArrs(char a[][30],int size,int opt){
	int i,j;
	for(i=0;i<size;i++){
		for(j=i+1;j<size;j++){
			if (strcmp(a[i],a[j])*opt >0){
				char temp[30];
				strcpy(temp,a[i]);
				strcpy(a[i],a[j]);
				strcpy(a[j],temp);
			}	
		}
	}
}
int main (){
	char s[5][30];
	for(int i=0;i<5;i++){
		scanf("%s",&s[i]);
	}
	SortArrs(s,5,1); // 1 incresing, -1 decresing
	for (int i =0; i<5;i++){
		printf("%s ",s[i]);
	}
	return 0;	
}
