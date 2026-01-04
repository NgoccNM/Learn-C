#include <stdio.h>
#include <math.h>
#include <stdlib.h>

//Q1: TINH TRUNG BINH CONG
int main(){
	double x, y, sum = 0;
	scanf("%lf", &x);
	scanf("%lf", &y);
	sum = (x*x +y*y)/2;
	printf("%.2lf", sum);
	return 0;
	
}

//Q2: IN RA SO CHIA HET CHO 3
int main(){
	int a[5], i, count;
	for(i = 0; i<5; i++){
	scanf("%d", &a[i]);
	}
	for(i = 0; i< 5; i++){
		if(a[i] % 3 == 0){
			if (count != 0) printf("\n");
			printf("%d", a[i]);
			count ++;
		}
	}
	return 0;
}

//Q3: IN RA 3 SO NGUYEN TO SAU n
int IsPrime(int n)
{
	int i;
    if (n<2)
        return 0;
    for (i=2;i<=sqrt(n);i++)
    {
        if (n%i==0)
        {
            return 0;
        }
    }
    return 1;
}

main(){
	int n,count=3;
	scanf("%d",&n);
	while (1)
	{
		n++;
		if (IsPrime(n))
			{
				count--;
				printf("%d ",n);
			};
		if (count==0)
			break;
	}
}

//Q5: IN RA CAC SO CHAN TRONG MANG
int main(){
	int a[5], i, d;
    for (i = 0; i < 5; i++){
    scanf("%d",&a[i]);
}
	for(i = 0; i<5; i++){
		if(a[i] % 2 == 0){
			d = d*a[i];
		}
	}
	printf("%d", d);
	return 0;	
}

//Q6: CHUYEN HE SO SO
int main(){
	int n;
	char s[100], m[100];
	scanf("%d", &n);
	itoa(n, s, 8);
	itoa(n, m, 16);
	printf("%s\n%s", s, m);
	return 0;
}

//Q7: DAO NGUOC CHUOI
int main(){
  char str[20];
  gets(str);
  printf("%s", strrev(str));
  return 0;
}

//Q8: VE HINH VUONG RONG RUOT
int main(){
    int i, j, side;
    scanf("%d", &side);
   for(i = 1; i <= side; i++){
       for(j = 1; j <= side; j++)
      {
          if(i == 1|| i== side|| j == 1||j == side)
             printf("*");
         else
             printf(" ");
      }
      printf("\n");
   }
   return 0;
}

//q9
