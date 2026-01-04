#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
int isPalindrome(char str[]) {
    int length = strlen(str);
    
    // Duyệt từ đầu và cuối chuỗi đến giữa
    for (int i = 0; i < length / 2; i++) {
        if (str[i] != str[length - i - 1]) {
            return 0;  // Nếu có sự khác biệt, không phải chuỗi đối xứng
        }
    }
    return 1;  // Nếu không có sự khác biệt, chuỗi là đối xứng
}

int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
int n,i;
scanf("%d",&n);
char a[n];
for (i=0;i<n;i++){
	scanf(" %c",&a[i]);
}

  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:


if(isPalindrome(a)){
	printf("1");
}else{
	printf("0");
}


  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
