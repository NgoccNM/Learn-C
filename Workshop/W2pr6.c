#include <stdio.h> // bảng ascii

int main() {
    int code; // Biến để lưu mã ASCII
    printf("Char\tDecimal\t\tOctary\t\tHexa\n");
    for (code = 0; code < 256; code++) {
		if (code == 9 || code ==27){ // fix tab and escape
			printf("\t%d\t\t%o\t\t%X\n",code,code,code);
		}else{
			printf("%c\t%d\t\t%o\t\t%X\n",code,code,code,code);}
			// dừng sau 20 ký tự 
    	if (code != 0 && code %20==0){
    		printf("\npress to continue");
    		getchar();
    		printf("\nChar\tDecimal\t\tOctary\t\tHexa\n");
		}
	}
    return 0;
}