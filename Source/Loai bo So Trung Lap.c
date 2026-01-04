#include<stdio.h>
int main() {
	int n;
	do {
		scanf("%d",&n);
	} while (n>10 || n<0);
	int a[10];
	int i,j,k;
	for(i=0; i<n; i++) scanf("%d",&a[i]);
	for(i=0; i<n-1; i++) {
		for(j=i+1; j<n; j++) {
			if(a[i]==a[j]) {
				for(k=j; k<n; k++) {
					a[k]=a[k+1];
				}
				n--;
				j--;
			}
		}
	}
	for(i=0; i<n; i++) {
		printf("\n%d",a[i]);
	}
	return 0;
}