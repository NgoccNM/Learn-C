#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>



int main(){
	
	char a[20]= "Hello, ";
	char *b = "World";
	strcpy(a,"hello ");
	strcat(a,b);
	printf("%s\n",a);
	
	
	return 0; 
} 
