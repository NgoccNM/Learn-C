#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char S[200];
	printf("\nEnter a string:");
	scanf("%[^\n]",&S);
	printf("\n%s",S);
	int leng = strlen(S);
	printf("\nlength of string: %d",leng);
	for(int i = 0; i< leng/2;i++){
		S[i] = toupper(S[i]);
	}
	for(int i= (leng/2)+1; i< leng;i++){
		S[i] = tolower(S[i]);
	}
	printf("\n%s",S);
	return 0;
}