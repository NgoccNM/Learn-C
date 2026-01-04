#include<stdio.h>
#include<math.h>

int dabs(int k, int n)
{
	if (k > n) return k-n;
	return n-k;
}

int soducho10(int n)
{
	if (n < 0) return 10-((-n)%10);
	return n%10;
}

int factorial(int n)
{
	int f;
    
	for(f = 1; n > 1; n--)
	f *= n;
       
	return f;
}
 
int ncr(int n,int r)
{
	return factorial(n) / ( factorial(n-r) * factorial(r) );
}

void tamgiaccandac(int h)
{
   int m = h, n = h,i,j;
   for (i = 1; i <= h; i++)
   {
      for (j = 1; j <= 2 * h - 1; j++)
      {
         if (j >= m && j <= n)
            printf(" * ");
         else
            printf("   ");
      }
      m--;
      n++;
      printf("\n");
   }
};

void TamGiacCanRong(int h)
{
   int m = h, n = h,i,j;
   for (i = 1; i <= h; i++)
   {
      for (j = 1; j <= 2 * h - 1; j++)
      {
         if (j == m || j == n || i== h)
            printf("*");
         else
            printf(" ");
      }
      m--;
      n++;
      printf("\n");
   }
}

void tamgiacvuongcandacgoc1(int n)
{
	int i,j;
	for (i=1;i<=n;i++){
		for(j=1;j<=i;j++)
			printf(" #");
		printf("\n");
	};
};

void tamgiacvuongcandacgoc2(int n)
{
	int i,j;
	for(i=n;i>=1;i--){
		for(j=1;j<=i;j++)
			printf(" #");
		printf("\n");
	};
};

void tamgiacvuongcandacgoc3(int n)
{
	int i,t,g,j,k=0;
	for(i=n;i>=1;i--)
	{
		j=n-k;
		for(t=0;t<=k;t++)
			if(t>0)
				printf("  ");
			else
				printf(" ");
		for (g=0;g<j;g++)
			printf("# ");
		k++;
		if(i!=1)
		printf("\n");
	};
};

void tamgiacvuongcandacgoc4(int n)
{
	int i,j,k,t,g;
	k=n-1;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=k;j++)
			printf("  ");
		for(g=1;g<=n-k;g++)
			printf(" #");
		k--;
		printf("\n");
	};
}; 

void hinhvuongrong(int n)
{
	int i,j;
	for (i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			if(i==1||i==n||j==1||j==n)
				printf(" #");
			else
				printf("  ");
		printf("\n");
	};
};

void hinhchuZ(int n)
{
	int i,j;
	for (i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			if(i==1||i==j||i==n)
				printf(" #");
			else
				printf("  ");
		printf("\n");
	};
};

void hinhchuZnguoc(int n)
{
	int i,j;
	for (i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			if(i==1||i+j==n+1||i==n)
				printf(" #");
			else
				printf("  ");
		printf("\n");
	};
};

void hinhchuvuongX(int n)
{
	int i,j;
	for (i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			if(i==1||i==n||j==1||j==n||i+j==n+1||i==j)
				printf(" #");
			else
				printf("  ");
		printf("\n");
	};
};

void hinhdonghocat(int n)
{
	int i,j;
	for (i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			if(i==1||i==n||i+j==n+1||i==j)
				printf(" #");
			else
				printf("  ");
		printf("\n");
	};
};

void tamgiacrong1(int n)
{
	int i,j;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			if(j==1||i==n||i==j)
				printf(" #");
			else
				printf("  ");
		printf("\n");	
	}	;
};

void tamgiacrong2(int n)
{
	int i,j;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			if(i==1||j==n||i==j)
				printf(" #");
			else
				printf("  ");
		printf("\n");	
	}	;
};

void tamgiacrong3(int n)
{
	int i,j;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			if(i==n||j==n||i+j==n+1)
				printf(" #");
			else
				printf("  ");
		printf("\n");	
	}	;
};

void tamgiacrong4(int n)
{
	int i,j;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			if(i==1||j==1||i+j==n+1)
				printf(" #");
			else
				printf("  ");
		printf("\n");	
	}	;
};

void hinhchuL(int n)
{
	int i,j;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
			if(i==n||j==1)
				printf(" #");
			else
				printf("  ");
		printf("\n");	
	}	;
};

void tamgiaccandacnguoc(int n)
{
   int i,j;
   for (i = 1; i<=n; i++)
   {
    for(j=1;j<=2*n-1;j++)
    if(i==1)
      	printf(" # ");
    else if (j<i||j>2*n-i)
    	printf("   ");
    else
    	printf(" # ");
    printf("\n");
   };
};

void hinhthoi(int h)
{
   int m = h, n = h,i,j;
   for (i = 1; i <= h; i++)
   {
      for (j = 1; j <= 2 * h - 1; j++)
      {
         if (j >= m && j <= n)
            printf(" # ");
         else
            printf("   ");
      }
      m--;
      n++;
      printf("\n");
   };
   for (i = 2; i<=h; i++)
   {
    for(j=1;j<=2*h-1;j++)
    if(i==1)
      	printf(" # ");
    else if (j<i||j>2*h-i)
    	printf("   ");
    else
    	printf(" # ");
    printf("\n");
   };
};

void tamgiacvuongso1(int n)
{
	int i,j,k=1;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=i;j++)
			printf("%d ",k++);
		k=1;
		printf("\n");		
	};
};

void tamgiacvuongso2(int n)
{
	int i, j;
	for (i = 1; i <= n; i++)
	{
		for (j = 1; j <= n; j++)
		{
			if (j >= i) printf("%3d", 1+j-i);
			else printf("   ");
		}
		printf("\n");
	};
	
};

void tamgiacvuongso3(int n)
{
	int i, j;
	
	for (i = 1; i <= n; i++)
	{
		for (j = 1; j <= n; j++)
		{
			if (j >= n+1-i) printf("%d ", n+1-j);
			else printf("  ");
		}
		printf("\n");
	};
};

void tamgiacvuongso4(int n)
{
	int i, j;
	
	for (i = 1; i <= n; i++)
	{
		for (j = n; j >= i; j--)
		{
			printf("%d ", j);
		}
		printf("\n");
	}	;
};

void tamgiaccansohoc(int n)
{
	int i,j,k,m,dem=1;
	
	for(i = 1; i <= n; i++)
	{
		for(j = 1; j <= n-i; j++) printf("   ");
		for(k = 1; k <= i; k++) printf("%3d",k);
		for(m= i-1; m >= 1; m--) printf("%3d",m);
		dem=1;
		printf("\n");
	};	
};

void tamgiaccansohocnguoc(int n)
{
	int i,j,k,m;
	
	for(i = 1; i <= n; i++)
	{
		for(j = 1; j <= i-1; j++) printf("   ");
		for(k = 1; k <= n-i+1; k++) printf("%3d",k);
		for(m= n-i; m >= 1; m--) printf("%3d",m);
		printf("\n");
	};	
};


void tamgiacboiso2(int n)
{
	int i,j,k,m;
	
	for(i = 1; i <= n; i++)
	{
		for(j = 1; j <= n-i; j++) printf("  \t");
		for(k = 1; k <= i; k++) printf("%d\t",(int)pow(2,k-1));
		for(m= i-1; m >= 1; m--) printf("%d\t",(int)pow(2,m-1));
		printf("\n");
	};
};

int main()
{
	int n;
	scanf("%d",&n);
	tamgiacvuongcandacgoc1(n);
	printf("\n");
	tamgiacvuongcandacgoc2(n);
	printf("\n");
	tamgiacvuongcandacgoc3(n);
	printf("\n");
	tamgiacvuongcandacgoc4(n);
	printf("\n");
	hinhvuongrong(n);
	printf("\n");
	hinhchuZ(n);
	printf("\n");
	hinhchuZnguoc(n);
	printf("\n");
	hinhdonghocat(n);
	printf("\n");
	hinhchuvuongX(n);
	printf("\n");
	tamgiacrong1(n);
	printf("\n");
	tamgiacrong2(n);
	printf("\n");
	tamgiacrong3(n);
	printf("\n");
	tamgiacrong4(n);
	printf("\n");
	hinhchuL(n);
	tamgiaccandac(n);
	tamgiacboiso2(n);
}
//------------------------------------------------------
//ve tam giac can nguoc rong
#include<stdio.h>
//main()
//{
//int n;
//scanf("%d",&n);
//printf("\n\n");
//
//int a=(2*n-1);
//int b=(a /2+1);
//
//for (i=1;i<=n;i++)
//{
//	for (j=1;j<=a;j++)
//	{
//	if (i==1)
//		printf("*");
//	else if ((j==i) || (j==(a+1-i)))
//		printf("*");
//	else
//		printf(" ");
//	}
//	printf("\n");
//}
//}
