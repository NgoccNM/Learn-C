#include <stdio.h>
#include <string.h>
int main(){
	char S[200],S1[200];
	strcpy(S,"Hello World How are you");
	// tách từ từ ra khỏi chuỗi
	char ArrWords[100][30];
	int i,Wcount=0;
	char *word = strtok(S," "); // char*word = NULL;
	
	while (word != NULL){
		strcpy(ArrWords[Wcount++] , word);
		word = strtok(NULL," ");
	}
	//end while
	// reverse
	// reset chuỗi S
	strcpy(S,"");
	for (i=Wcount - 1; i>=0;i--){
		strcat(S,ArrWords[i]);
		if (i>0){
			strcat(S," ");
		}
	}
	printf("%s\n",S);
	
	/* tìm từ dài nhất cuối cùng và ngắn nhất đầu tiên*/
	int Llongest = 0, Fshortest = 0;
	for (i=0;i<Wcount;i++){
		if (strlen(ArrWords[i])>=strlen(ArrWords[Llongest])){
			Llongest = i;
		}
		if (strlen(ArrWords[i]) < strlen(ArrWords[Fshortest])){
			Fshortest = i;
		}
	}
	printf("The longest last is: %s\n",ArrWords[Llongest]);
	printf("The shortest first is: %s\n",ArrWords[Fshortest]);
	
	// swap 2 ptu
	char Wtemp[30];
	strcpy(Wtemp, ArrWords[Llongest]);
	strcpy(ArrWords[Llongest],ArrWords[Fshortest]);
	strcpy(ArrWords[Fshortest],Wtemp);
	// Cout
	for (i=0;i<Wcount;i++){
		strcat(S1,ArrWords[i]);
		if(i<Wcount-1){
			strcat(S1," ");
		}
	}
	//end for
	printf("\nAfter reversing: %s",S1);	
	return 0;
}