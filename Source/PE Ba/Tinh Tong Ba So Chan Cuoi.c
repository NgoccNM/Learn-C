#include <stdio.h>
int main() {
  system("cls");
int n,i,s = 0;
scanf("%d",&n);
int count = 3;

for(i=n;i>=0;i--){
	if(i%2==0){
		s+=i;
		count--;
	}
	if(count == 0)
	break;
} 
 

//int i =n; 
//while (count<3){
//	if(i%2==0){
//		s+=i;
//		
//		count++;
//	}i--;
//}	

printf("\nOUTPUT:\n");


printf("%d",s);

  printf("\n");
  system ("pause");
  return(0);
}
