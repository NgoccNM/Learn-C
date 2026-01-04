#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");


char a[5][30],swap[30];
int i, j;

for( i =0 ; i< 5 ; i++)
{
    scanf("%s", a[i]);
    
}
  printf("\nOUTPUT:\n");

for( i =0 ; i< 5 ; i++){
    for( j =i+1; j< 5; j++){
        if(strcmp(a[i],a[j])>0){
            strcpy(swap,a[i]);
            strcpy(a[i],a[j]);
            strcpy(a[j],swap);
        }
    }
}  


for( i =0 ; i<5; i++){
    printf("%s ",a[i]);
}
  printf("\n");
  system ("pause");
  return(0);
}
