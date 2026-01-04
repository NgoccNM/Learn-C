#include<stdio.h>
#include<string.h>
// de yeu cau bien chu thuong thành ch
int main() {
	char s[1000];
    gets(s);
    int len = strlen(s);
    int i ;
    for (i=0; i<len; i++){
        if (s[i] >= 'a' && s[i]<='z'){
            s[i] = s[i] - 32;
        }
    }
    printf("%s",s);
	return 0;
}

