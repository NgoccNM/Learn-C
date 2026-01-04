#include <stdio.h> 
#include <string.h>
int main(){
	int i;
	char str[200],temp[30];
	gets(str);	
	printf("Tong so ky tu la: %d\n",strlen(str));
	// div
	char ArrWords[100][30];
	int Wcount=0;
	char *word = strtok(str," "); 
	while (word != NULL){
		strcpy(ArrWords[Wcount++] , word);
		word = strtok(NULL," ");
	} 

	// count
	for (i=Wcount -1; i>= 0 ;i--){
		if (i == Wcount -1){
			strcat(temp,ArrWords[i]);
			break; 
		}
	}
	printf("Tong so ky tu cua tu cuoi cung: %d",strlen(temp));
	return 0;
}

