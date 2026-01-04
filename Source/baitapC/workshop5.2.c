
#include<stdio.h>
#include<string.h> 

int main() {
	char run = 'y';
	
	while(run == 'y') {
		int i = 0; 
		char c = '\0';
		char str[100] = {'\0'};
		
		//Input  
		printf("Enter string ended by . : ");
		do { 
			c = getchar();
			str[i] = c;
			i++;
		} while(c != '.');
		str[strlen(str) - 1] = '\0';
		
		printf("\nThe original string: ");
		puts(str);
		strrev(str);
	
		//Output 
		printf("\nThe reverse string: "); 
		puts(str);
		fflush(stdin);  
	
		printf("\nAnother run <y/n>? ");
		scanf("%s", &run);
		fflush(stdin);
	}
	return 0; 
}
