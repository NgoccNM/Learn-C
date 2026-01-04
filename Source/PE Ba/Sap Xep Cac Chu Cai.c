#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


int main() {
  system("cls");
 char a,b,c,d,temp;
  scanf("%c",&a);
  fflush(stdin);
  scanf("%c",&b);
  fflush(stdin);
  scanf("%c",&c);
  fflush(stdin);
  scanf("%c",&d);
  printf("\nOUTPUT:\n");
 if(a >= b)
  {
  	temp = a;
  	a = b;
  	b = temp;
  }
  if(a >= c)
  {
  	temp = a;
  	a = c;
  	c = temp;
  }
  if(a >= d)
  {
  	temp = a;
  	a = d;
  	d = temp;
  }
  if(b >= c)
  {
  	temp = b;
  	b = c;
  	c = temp;
  }
  if(b >= d)
  {
  	temp = b;
  	b = d;
  	d = temp;
  }
  if(c > d)
  {
  	temp = c;
  	c = d;
  	d = temp;
  }
  printf("%c %c %c %c",a,b,c,d);
  printf("\n");
  system ("pause");
  return(0);
}
