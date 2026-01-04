//bai tap in ra chan le 
#include<stdio.h>
   int main()
   {
   	int n,i;
   	printf("Moi nhap so:");
   	scanf("%d",&n);
   	for(i=0;i<=n;i++)
	  {
	     if(i%2==1)
	         {
		printf("so le la : %d      \n",i);
	         }    
	     else if(i%2==0)
	         {
		printf("so chan la : %d     ",i);
	         }
	  }return 0;
	}
