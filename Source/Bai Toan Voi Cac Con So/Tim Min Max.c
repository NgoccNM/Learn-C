#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
int main(){
	int n;
	int a[100];
	int sum=0;
	scanf("%d",&n);
	int i;
	int min=a[0];
	int max=a[0];
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		if(a[i]<min) min=a[i];
		if(a[i]>max) max=a[i];
	}
	for(i=0;i<n;i++){
		if(a[i]%2!=0){
			sum+=a[i];
		}
	}
	printf("\nOUTPUT\n");
	//printf("%d",sum);
	printf("%d\n",min);
	printf("%d",max);
}
