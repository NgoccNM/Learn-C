#include <stdio.h>

int main(){
	int n,i,j;
	scanf("%d",&n);
	int a[n];
	for (i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	
	int smal = a[0];
	int large = a[0];
	for(i=0;i<n;i++){
		if(a[i]%2==1){
			if(a[i]>large){
				large = a[i]; // largest
			}
		}else{
			if(a[i]<smal){
				smal=a[i];
			}
		}
	}

	int b[n],count =0;
	for(i=0;i<n;i++){
		if(a[i]!=large && a[i]!=smal){
			b[count++]=a[i];
		}
	}
	
	printf("%d ",large);
	for (i = 0; i < count; ++i) {
		for (j = i + 1; j < count; ++j){
                if (b[i] < b[j]) {
                    int tem =b[i];
                    b[i] = b[j];
                    b[j] = tem;
                }
        }
    }
    for (i=0;i<count;i++){
    	printf("%d ",b[i]);
	}
	printf("%d",smal);
	return 0;
}