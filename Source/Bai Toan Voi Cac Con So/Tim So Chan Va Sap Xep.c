#include <stdio.h>

int main() {
    int a, b, columns;
	scanf("%d", &a);
 	scanf("%d", &b);
	scanf("%d", &columns);
	
	int i; 
	int count = 0; 
	
    for( i = a ; i <= b ; i++) {
	    if(i % 2 == 0) {
	        printf("    %6d", i);
	        count++;		
            }
        if(count == columns) {
    	    printf("\n");
    	    count = 0;
    		}
    }
    return 0;	
}