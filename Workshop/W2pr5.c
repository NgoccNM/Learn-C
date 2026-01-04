#include <stdio.h>
#include <ctype.h>
//đếm ký tự
int main (){
	char ch;
	int nguyen_am=0, phu_am=0, khac=0;
	do{
		ch = getchar();
		ch = toupper(ch);
		if (ch >= 'A' && ch <= 'Z'){
			if (ch =='U'||ch =='E'||ch=='O'||ch=='A'||ch=='I'){
				nguyen_am++;
			}else{
				phu_am++;
			}
		}else if(ch != '\n'){ // tranh tinh \n la ki tu la
			khac++;
		}
	}while (ch !='\n');
	printf("\nNumber of nVowels: %d",nguyen_am);
	printf("\nNumber of nConsonants: %d",phu_am);
	printf("\nNumber of nOthers: %d",khac);
	return 0;
}







