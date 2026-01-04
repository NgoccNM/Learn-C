#include <stdio.h> // chọn toán tử rồi tính 
int main(){
	double num1,num2,result;
	char op;
	scanf ("%lf %c %lf",&num1,&op,&num2);
	switch (op){
		case '+':
			result = num1 + num2;
			printf("result: %lf",result);
			break;
		case '-':
			result = num1 - num2;
			printf("result: %lf",result);
			break;
		case '*':
			result = num1 * num2;
			printf("result: %lf",result);
			break;
		case '/':
			if (num2 == 0){
				printf("Divide by 0");
			}else{
				result = num1 / num2;
				printf("result: %lf",result);
			}
			break;
		default:
			printf("Operator is not supported");
	}
	return 0;
}