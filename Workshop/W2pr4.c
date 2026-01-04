#include <stdio.h> // đổi chỗ giá trị
void swap1 (int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
}
int main(){
	int x ,y;
	do{
		scanf("%d%d",&x,&y);
		swap1(&x,&y);
		printf("x = %d\ty = %d\n",x,y);
	}while (x!=0 && y!= 0);
	return 0;
}