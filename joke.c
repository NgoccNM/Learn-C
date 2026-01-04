#include <stdio.h>

int main()
{
   int a[10] = {1,6,2,3,7,7,4,8,8,6};
   int m = a[0];
   int t=0;
   for(int i=1;i<10;i++){
   	 if(a[i]>m){
   	 	m=a[i];
   	 	t++;
		}
   }
   printf("%d",t);

    return 0;
}