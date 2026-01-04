#include <stdio.h>
 int bubble (int a[],int size){
 	int temp,i,j;
 	for (i=0;i<size;i++){
 		for (j=0;j<size-i-1;j++){
 			if (a[j] < a[j+1]){
 				temp = a[j];
 				a[j] = a[j+1];
 				a[j+1] = temp;
			 }
		 }
	 }
	for(i=0;i<size;i++){
		printf("%d\n",a[i]);
	}
 }
int main(){
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	int count=0,b[n];
	for (int i=0;i<n;i++){
		if(a[i]%2==1){
			b[count++]=a[i];
		}
	}
	bubble(b,count);
	
	int count2=0, c[n];
	for(int i=0;i<n;i++){
		if(a[i]%2==0){
			c[count2++]=a[i];
		}
	}
	bubble(c,count2);
	return 0;
}