#include<stdio.h>
int main() {
	int n;
	do {
		scanf("%d",&n);
	} while (n>10 || n<0);
	int a[10];
	int i,j,k;
	for(i=0; i<n; i++){
		scanf("%d", &a[i]);
	} 
	
	printf("\nOUTPUT:\n"); 
	int count = 0; 
	for(i=0; i<n; i++) {
		
		for(j=i+1; j<n; j++) {
			if(a[i]==a[j]) {
				count++; 
			}
		}
	}
	printf("%d ",a[j]);
	return 0;
}
