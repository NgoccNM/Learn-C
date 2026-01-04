#include<stdio.h>
#include<string.h>

int main()
{
	char a[100];
	gets(a);
	
	int i, dem = 0;
	for (i = 0; i < strlen(a); i++)
	{
		if (a[i] == 'o' && a[i+1] == 'u') 
		dem++;	
	}
	
	printf("%d", dem);
}
