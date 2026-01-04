#include <stdio.h>
#include <string.h>

int main(){
	char list[200];
	gets(list);
	char search[20];
	gets(search);
	
	//xu ly 1
	char tem[20];
	strcpy(tem,search);
	strlwr(list);
	strlwr(tem);
	
	//tach
	char ArrWords[100][30];
	int i,Wcount=0;
	char *word = strtok(list," "); // char*word = NULL;
	while (word != NULL){
		strcpy(ArrWords[Wcount++] , word);
		word = strtok(NULL," ");
	}
	// xu ly chuoi
	
	// logic
	strcpy(list,"");
	int count=0;
	for(i=0;i<Wcount;i++){
		if(strcmp(ArrWords[i],tem) == 0){
			count++;
		}
	}
	//OUT
	printf("Product '%s' found %d time(s)",search,count);
	
	return 0;
}