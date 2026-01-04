#include <stdio.h>
#include <string.h>
int main(){
	char s[200];
	int countN=0,countO=0;
	scanf("%[^\n]",&s);
	int leng = strlen(s);
	printf("So ky tu trong chuoi: %d",leng);
	for (int i=0; i<leng;i++){
		if (s[i] >= 48 && s[i]<=57){
			if(s[i]%2==0){
				countN++;}		
		}else if ((s[i]<65 || s[i]>90) && (s[i]<97 || s[i]>122)){
			countO++;
		}	
	}
	printf("\nSo:%d\nKhac:%d",countN,countO);
	return 0;
}