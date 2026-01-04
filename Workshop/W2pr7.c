#include <stdio.h>

int main() {
    char c1,c2;
    scanf("%c %c",&c1,&c2);
    if (c1>c2){
    	int temp = c1;
    	c1 = c2;
    	c2 = temp;
	}
	int d = c2 - c1;
	printf("%d\n",d); // khoang cach giua 2 ky tu
	printf("Char\tDecima\t\tOctal\t\tHexa\n");
	for (int c = c1; c<=c2;c++){
		
		printf("\n%c\t%d\t\t%o\t\t%X",c,c,c,c);
	}
    return 0;
}