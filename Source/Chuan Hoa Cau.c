#include<stdio.h>
#include<string.h>
void daucach(char s[]) {
	int i,j,len=strlen(s);
	for(i=0; i<len; i++) {
		if(s[i]==' ' && s[i+1]==' ') {
			for(j=i+1; j<len; j++) {
				s[j]=s[j+1];
			}
			i--;
			len--;
		}
	}
}

void daucau(char s[]) {
	int i;
	char tmp;
	for(i=0; i<strlen(s); i++) {
		if(s[i]==' ') {
			if(s[i + 1] == ',' || s[i + 1] == ':' || s[i + 1] == ';' || s[i + 1] == '.') {
				tmp=s[i];
				s[i]=s[i+1];
				s[i+1]=tmp;
			}
		}
	}
}

int main() {
	char s[100];
	gets(s);
	
	daucau(s);
	daucach(s);
	puts(s);
}
// sua loi dau cach

// loi viet hoa 
void viethoa(char s[]) {
	int i,len=strlen(s);
	for(i=0; i<len; i++) {
		if(s[i-1]=='.' & s[i]!=' ') s[i]=toupper(s[i]);
		else if(s[i-1]=='.' & s[i]==' ') s[i+1]=toupper(s[i+1]);
	}
}
// sua dau cau
