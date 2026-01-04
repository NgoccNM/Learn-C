//bai 1
//#include<stdio.h>
//int main()
//{
//	int a; int b;
//	scanf("%d %d",&a,&b);
//	printf("sum of %d and %d is %d",a,b,a+b);
//	return 0;
// }
//****************************************************************
//bai2
//#include<stdio.h>
//#define Pi 3.14 //dinh nghia (gan gia tri cho hang) 
//main()
//{
//	float r;
//	scanf("%f",&r); //%f dùng cho float
//	printf("chu vi = %g \n",r*2*Pi); //%.2f lay 2 so sau dau phay (tuong tu voi 3 4 5...)
//	printf("dien tich = %g",r*r*Pi);
//}
//****************************************************************
//bai3
//#include<stdio.h>
//#include<math.h>
//main()
//{
//	double a,b,c,d,e;
//	scanf("%lf %lf %lf %lf %lf",&a,&b,&c,&d,&e);
//	printf("Tong = %lf \n",a+b+c+d+e);
//	printf("Tich = %lf \n",a*b*c*d*e);
//	printf("Trung binh nhan = %lf \n", pow(a*b*c*d*e,1.0/5));
//	printf("Trung binh cong = %lf",(a+b+c+d+e)/5);
//}
//****************************************************************
//bai4
//cach1
//#include<stdio.h>
//#include<math.h>
//main()
//{
//	int i,n;
//	double a[100],s,p;
//	s = 0; p=1;
//	scanf("%d",&n);
//	for(i=1;i<=n;i++)
//	{
//		scanf("%lf",&a[i]);
//		s = s + a[i];
//		p = p*a[i];	
//	};
//	printf("trung binh cong = %lf \n",s/n);
//	printf("trung binh nhan = %lf",pow(p,1.0/n));	
//	return 0;	
//	}
//cach2
//#include<stdio.h>
//#include<math.h>
//main()
//{
//	int n,i;
//	double s,p,a;
//	scanf("%d",&n);
//	i=1; 
//	s=0;
//	p=1;
//	while (i<=n)
//	{
//		scanf("%lf",&a);
//		s = s+a;
//		p=p*a;
//		i++;
//		};
//	printf("trung binh cong = %lf \n",s/n);
//    printf("trung binh nhan = %lf",pow(p,1.0/n));
//}
//****************************************************************
//bai5
//#include<stdio.h>
//main()
//{
//	double a,b;
//	scanf("%lf %lf",&a,&b);
//	if (a>b) printf("%lf > %lf",a,b);
//	else if (a<b) printf("%lf < %lf",a,b);
//	else printf("%lf = %lf",a,b);
//}
//****************************************************************
//bai1 (08/01/2021)
//nhap 3 4 5 hoac n so, tim min max và trung binh cong
//#include<stdio.h>
//main()
//{
//	int i,n,a,b,min,max,s,c[5];
//	scanf("%d",&n);
//	if (n==3)
//	{
//		scanf("%d %d %d",&c[1],&c[2],&c[3]);
//		min = c[1]; max = c[1]; s = c[1];
//		for(i=2;i<=n;i++)
//		{
//			if (c[i]<min)
//				min = c[i];
//			if (c[i]>max)
//				max = c[i];
//			s = s + c[i];
//		};
//	};
//	if (n==4)
//	{
//		scanf("%d %d %d %d",&c[1],&c[2],&c[3],&c[4]);
//		min = c[1]; max = c[1]; s = c[1];
//		for(i=2;i<=n;i++)
//		{
//			if (c[i]<min)
//				min = c[i];
//			if (c[i]>max)
//				max = c[i];
//			s = s + c[i];
//		};
//	};
//	if (n==5)
//	{
//		scanf("%d %d %d %d %d",&c[1],&c[2],&c[3],&c[4],&c[5]);
//		min = c[1]; max = c[1]; s = c[1];
//		for(i=2;i<=n;i++)
//		{
//			if (c[i]<min)
//				min = c[i];
//			if (c[i]>max)
//				max = c[i];
//			s = s + c[i];
//		};
//	};
//	if (n!=3&&n!=4&&n!=5)
//	{
//	scanf("%d",&a);
//	min = a;
//	max = a;
//	s=a;
//	for(i=2;i<=n;i++)
//	{
//		scanf("%d",&b);
//		s=s+b;
//		if (b<min)
//			min = b;
//		if (b>max)
//			max =b;
//	};
//	};
//	printf("min = %d\nmax = %d\ntrung binh cong = %.2f",min,max,(float)s/n);
//}
//****************************************************************
//bai2 (08/01/2021)
// nhap a b c xet dk tam giac. neu la tam giac thi tinh chu vi va dien tich 
//#include<stdio.h>
//#include<math.h>
//main()
//{
//	int a,b,c,check;
//	float p,s;
//	scanf("%d %d %d",&a,&b,&c);
//	if (a+b>c&&a+c>b&&b+c>a&&a>0&&b>0&&c>0)
//	{
//		p = (a+b+c)/2;
//		s = a+b+c;
//		printf("chu vi = %f\ndien tich = %f",s,sqrt(p*(p-a)*(p-b)*(p-c)));
//	}
//	else	printf("khong phai tam giac");	
//}
//****************************************************************
//nhap so giay, tiim nam,thang,ngay,gio,phut,giay
//#include<stdio.h>
//main()
//{
//	int s=0,m=0,h=0,day=0,month=0,year=0;
//	scanf("%d",&s);
//	if (s>=60)
//	{
//		m = s/60;
//		s = s%60;
//	};
//	if (m>=60)
//	{
//		h = m/60;
//		m = m%60;
//	};	
//	if (h>=24)
//	{
//		day = h/24;
//		h = h%24;
//	};	
//	if (day>=30)
//	{
//		month = day/30;
//		day = day%30;
//	};
//	if (month>=12)
//	{
//		year = month/12;
//		month = month%12;
//	};
//	printf("%d nam\n%d thang\n%d ngay\n%d gio\n%d phut\n%d giay",year,month,day,h,m,s);
//}
//cach 2
//#include<stdio.h>
//main()
//{
//	int n;
//	scanf("%d",&n);
//	if (n/31104000!=0)
//	{
//		printf("%d nam ",n/31104000);
//		n=n%31104000;
//	};
//	if (n/2592000!=0)
//	{
//		printf("%d thang ",n/2592000);
//		n=n%2592000;
//	};
//	if (n/86400!=0)
//	{
//		printf("%d ngay ",n/86400);
//		n=n%86400;
//	};
//	if (n/3600!=0)
//	{
//		printf("%d gio ",n/3600);
//		n=n%3600;
//	};
//	if (n/60!=0)
//	{
//		printf("%d phut ",n/60);
//		n=n%60;
//	};
//	if (n%60!=0)
//	printf("%d giay",n%60);	
//}
//****************************************************************
//doi tien sang cac menh gia 1k,2k,5k...200k,500k
//#include<stdio.h>
//main()
//{
//	int count[]={5,2,1},price[]={100000,10000,1000},n,i,j,s;
//	scanf("%d",&n);
//	for(i=0;i<3;i++)
//		for(j=0;j<3;j++)
//		{
//			s = n/(count[j]*price[i]);
//			n = n%(count[j]*price[i]);
//			if (s>0)
//			printf("so to %d = %d\n",count[j]*price[i],s);
//		};
//}
//****************************************************************
//giai phuong trinh bac nhat bac hai
//#include<stdio.h>
//main()
//{
//	int a,b;
//	printf("a = "); scanf("%d",&a);
//	printf("b = "); scanf("%d",&b);
//	//bac nhat
//	if (a==0&&b==0)
//		printf("vo so nghiem");
//	else 
//	if(a==0&&b!=0)
//		printf("vo nghiem");
//	else
//		printf("x = %.2f",(float)-b/a);
// }
//****************************************************************
//	//bac hai
//#include<stdio.h>
//#include<math.h>
//main()
//{
//	int a,b,c;
//	float delta;
//	scanf("%d %d %d",&a,&b,&c);
//	delta = b*b-4*a*c;
// 	if (a==0&&b==0&&c==0)
// 		printf("vo so nghiem");
//	if (delta>0)
//		printf("x1=%.2f x2=%.2f",(float) (-b+sqrt(delta))/2,(float) (-b-sqrt(delta))/2);
//	if (delta==0)
//		printf("x = %.2f",(float) -b/(2*a));
//	if (delta<0)
//		printf("vo nghiem");	
//}
//****************************************************************
//tinh giai thua
//cach1
//#include<stdio.h>
//main()
//{
//	int n,i, s=1;
//	scanf("%d",&n);
//	for(i=1;i<=n;i++)
//		s=s*i;
//	printf("%d! = %d",n,s);
//}
//cach2
//#include<stdio.h>
//int giaithua(n)
//{
//	if (n==1) return 1;
//	if (n>1)
//	return n*giaithua(n-1);
//};
//main()
//{
//	int n;
//	scanf("%d",&n);
//	printf("%d! = %d",n,giaithua(n));
//}
//****************************************************************
//tinh tong cac chu so cua 1 so 
#include<stdio.h>
main()
{
	int n,s=0;
	scanf("%d",&n);
	m=n;
	while (n>0)
	{
		s=s+n%10;
		n=n/10;
	};
	printf("tong cac chu so cua %d = %d",m,s);
}
//****************************************************************
//#include<stdio.h>
//int check(int n)
//{
//	int i;
//	if (n<=1) return 0;
//	if (n==2) return 1;
//	for (i=2;i<n;i++)
//		if (n%i==0)
//			return 0;
//	return 1;
//};
//bool ktra(int n, int k=2)
//{
//	if (n==k) return true;
//	if (n%k==0)
//		return false;
//	return ktra(n,k+1);
//};
//main()
//{
//	int a,j;
//	printf("nhap a = "); scanf("%d",&a);
//	if (check(a)==1)
//		printf("%d la so nguyen to",a);
//	else
//	if (a>0)
//	{
//		printf("uoc so cua a la: ");
//		for(j=1;j<=a;j++)
//			if (a%j==0)
//				printf("%d ",j);
//	};
//}
//****************************************************************
// nhap n, in ra n so nguyen to
//cach1
#include<stdio.h>
int check(int n)
{
	int i;
	if (n==2)	return 1;
	else
	for (i=2;i<n;i++)
		if(n%i==0)
			return 0;
	return 1;
};
main()
{
	int dem=0,n,i=2;
	scanf("%d",&n);
	while (dem<n)
	{
		if (check(i)==1)
		{
			printf("%d ",i);
			dem++;
		};
		i++;
	};
}
//cach2
#include<stdio.h>
main()
{
	int dem=0,n,i=2,j;
	scanf("%d",&n);
	while (dem<n)
	{
		if (i==2)
		{
			printf("%d ",i);
			dem++;
			i++;
		}
		else
		{
		for(j=2;j<i;j++)
			{
			if (i%j==0)
				break;
			if (j==i-1)
				{
				printf("%d ",i);
				dem++;
				};
			};
		i++;
		};
	};
}
//****************************************************************
// nhap n,in ra cac so nguyen to tu 1 den n
//cach 1
#include<stdio.h>
#include<math.h>
main()
{
	int a,i,j;
	scanf("%d",&a);
	for(i=2;i<=a;i++)
	{
		if (i==2) printf("%d ",i);
		else
		for(j=2;j<i;j++)
			{
			if(i%j==0)
				break;
			if (j==i-1)
				printf("%d ",i);
			};
	};
}
//cach2
#include<stdio.h>
#include<math.h>
int check(int n)
{
	int i;
	if (n==2)	return 1;
	else
	for (i=2;i<n;i++)
		if(n%i==0)
			return 0;
	return 1;
};
main()
{
	int a,i,j;
	scanf("%d",&a);
	for(i=2;i<=a;i++)
		if (check(i)==1)
			printf("%d ",i);
}
//****************************************************************
// fibonacci,armstrorng, palindrome
//fibonacci
//bai1****************************************************************
//#include<stdio.h>
//main()
//{
//	int f1=1,f2=1,f3,n,i=1;
//	scanf("%d",&n);
//	printf("1 1 ");
//	while(i<=n-2)
//	{	
//		f3=f1+f2;
//		f1=f2;
//		f2=f3;
//		printf("%d ",f3);
//		i++;
//	};
//}
//bai2****************************************************************
//#include<stdio.h>
//int fibo(int n)
//{
//	if (n==1||n==2||n==3||n==0) return n;
//	else return fibo(n-1) + fibo(n-2);
//};
//
//int check(int n)
//{
//	int i=0;
//	while (n>fibo(i))
//		i++;
//	if (n==fibo(i))
//		return 1;
//	else
//		return 0;
//};
//main()
//{
//	int n,i;
//	scanf("%d",&n);
//	for(i=1;i<=n;i++)
//		if (check(i)==1)
//			printf("%d ",i);
//}
//}****************************************************************
//in ra n so armstrong
#include<stdio.h>
#include<math.h>
int armstrong(int n)
{
	int temp,digit=0,num,s=0;
	temp=n;
	num = n;
	while (n>0)
	{
		n=n/10;
		digit++;
	};
	while (num>0)
	{
		s=s+pow(num%10,digit);
		num=num/10;
	};
	if (s==temp)
		return 1;
	else
		return 0;
};

main()
{
	int n,i=1,dem=0;
	scanf("%d",&n);
	while (dem<=n)
	{
		if (armstrong(i)==1)
			{
			printf("%d ",i);
			dem++;
			};
		i++;
	};
}
//in ra so armstrong tu 1 den n
#include<stdio.h>
#include<math.h>
int armstrong(int n)
{
	int temp,digit=0,num,s=0;
	temp=n;
	num = n;
	while (n>0)
	{
		n=n/10;
		digit++;
	};
	while (num>0)
	{
		s=s+pow(num%10,digit);
		num=num/10;
	};
	if (s==temp)
		return 1;
	else
		return 0;
};

main()
{
	int n,i=1,dem=0;
	scanf("%d",&n);
	while (dem<=n)
	{
		if (armstrong(i)==1)
			{
			printf("%d ",i);
			dem++;
			};
		i++;
	};
}
//in ra so armstrong tu 1 den n
#include<stdio.h>
#include<math.h>
int armstrong(int n)
{
	int temp,digit=0,num,s=0;
	temp=n;
	num = n;
	while (n>0)
	{
		n=n/10;
		digit++;
	};
	while (num>0)
	{
		s=s+pow(num%10,digit);
		num=num/10;
	};
	if (s==temp)
		return 1;
	else
		return 0;
};

main()
{
	int n,i,dem=0;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
		if (armstrong(i)==1)
			printf("%d ",i);
}
//}****************************************************************
//n so palindrome 
//#include<stdio.h>
//#include<math.h>
//int palindrome(int a)
//{
//	int reverse,k,s=0;
//	reverse = a;
//	while (a!=0)
//	{
//		k=a%10;
//		s=(s*10)+k;
//		a=a/10;	
//	};
//	if(reverse==s)
//		return 1;
//	else
//		return 0;
//};
//
//main()
//{
//	int a,i=1,dem=0;
//	scanf("%d",&a);
//	while (dem<=a)
//	{
//		if (palindrome(i)==1)
//			{
//				printf("%d ",i);
//				dem++;
//			};
//		i++;
//	};
//}
// in so palindrome tu 1 den n
//#include<stdio.h>
//#include<math.h>
//int palindrome(int a)
//{
//	int reverse,k,s=0;
//	reverse = a;
//	while (a!=0)
//	{
//		k=a%10;
//		s=(s*10)+k;
//		a=a/10;	
//	};
//	if(reverse==s)
//		return 1;
//	else
//		return 0;
//};
//
//main()
//{
//	int a,i=1,dem=0;
//	scanf("%d",&a);
//	for(i=1;i<=a;i++)
//		if(palindrome(i)==1)
//			printf("%d ",i);
//}
//bai tong hop
//#include<stdio.h>
//#include<math.h>
//
//int palindrome(int a)
//{
//	int reverse,k,s=0;
//	reverse = a;
//	while (a!=0)
//	{
//		k=a%10;
//		s=(s*10)+k;
//		a=a/10;	
//	};
//	if(reverse==s)
//		return 1;
//	else
//		return 0;
//};
//
//int armstrong(int n)
//{
//	int temp,digit=0,num,s=0;
//	temp=n;
//	num = n;
//	while (n>0)
//	{
//		n=n/10;
//		digit++;
//	};
//	while (num>0)
//	{
//		s=s+pow(num%10,digit);
//		num=num/10;
//	};
//	if (s==temp)
//		return 1;
//	else
//		return 0;
//};
//
//int fibo(int n)
//{
//	if (n==1||n==2||n==3||n==0) return n;
//	else return fibo(n-1) + fibo(n-2);
//};
//
//int checkfibo(int n)
//{
//	int i=0;
//	while (n>fibo(i))
//		i++;
//	if (n==fibo(i))
//		return 1;
//	else
//		return 0;
//};
//
//int nguyento(int n)
//{
//	int i;
//	if (n==2)	return 1;
//	else
//	for (i=2;i<n;i++)
//		if(n%i==0)
//			return 0;
//	return 1;
//};
//
//int checkmod5(int n)
//{
//	int sum=0;
//	while (n!=0)
//	{
//		sum = sum + n%10;
//		n=n/10;
//	};
//	if (sum%5==0)
//		return 1;
//	else
//		return 0;
//};
//
//
//void cau1()
//{
//	int i=1,dem=0,n,process;
//	scanf("%d %d",&process,&n);
//	if (process==1)
//	{
//		while (dem<=n)
//		{
//		if (armstrong(i)==1)
//			{
//			printf("%d ",i);
//			dem++;
//			};
//		i++;
//		};
//	};
//	if (process==2)
//	{
//		while (dem<=n)
//		{
//		if (palindrome(i)==1)
//			{
//			printf("%d ",i);
//			dem++;
//			};
//		i++;
//		};
//	};
//	if (process==3)
//	{
//		while (dem<=n)
//		{
//		if (nguyento(i)==1)
//			{
//			printf("%d ",i);
//			dem++;
//			};
//		i++;
//		};
//	};
//	if (process==4)
//	{
//		while (dem<=n)
//		{
//		if (checkfibo(i)==1)
//			{
//			printf("%d ",i);
//			dem++;
//			};
//		i++;
//		};
//	};
//};
//
//void cau2()
//{
//	int i=1,dem=0,n,process;
//	scanf("%d %d",&process,&n);
//	if (process==1)
//	{
//		for(i=1;i<=n;i++)
//			if(armstrong(i))
//				printf("%d ",i);
//	};
//	if (process==2)
//	{
//		for(i=1;i<=n;i++)
//			if(palindrome(i))
//				printf("%d ",i);
//	};
//	if (process==3)
//	{
//		for(i=1;i<=n;i++)
//			if(nguyento(i))
//				printf("%d ",i);
//	};
//	if (process==4)
//	{
//		for(i=1;i<=n;i++)
//			if(checkfibo(i))
//				printf("%d ",i);
//	};
//};
//
//void cau3()
//{
//	int n,p,q,count,i,process;
//	scanf("%d %d %d %d",&process,&n,&p,&q);
//	if(process==1)
//	{
//	 	for(i=1;i<=n;i++)
//	 		{
//			 	if(armstrong(i)==1)
//	 			{
//	 				printf("%d ",i);
//					count++;	
//				};
//			if(count==p)
//				break;
//			};
//		count=0; i=n;
//		printf("--- ");
//		do
//		{
//			i++;
//			if (armstrong(i)==1)
//			{
//				printf("%d ",i);
//				count++;
//			};
//		}
//		while (count<q);	
//	};
//	if(process==2)
//	{
//	 	for(i=1;i<=n;i++)
//	 		{
//			 	if(palindrome(i)==1)
//	 			{
//	 				printf("%d ",i);
//					count++;	
//				};
//			if(count==p)
//				break;
//			};
//		count=0; i=n;
//		printf("--- ");
//		do
//		{
//			i++;
//			if (palindrome(i)==1)
//			{
//				printf("%d ",i);
//				count++;
//			};
//		}
//		while (count<q);	
//	};
//	if(process==3)
//	{
//	 	for(i=1;i<=n;i++)
//	 		{
//			 	if(nguyento(i)==1)
//	 			{
//	 				printf("%d ",i);
//					count++;	
//				};
//			if(count==p)
//				break;
//			};
//		count=0; i=n;
//		printf("--- ");
//		do
//		{
//			i++;
//			if (nguyento(i)==1)
//			{
//				printf("%d ",i);
//				count++;
//			};
//		}
//		while (count<q);	
//	};
//	if(process==4)
//	{
//	 	for(i=1;i<=n;i++)
//	 		{
//			 	if(checkfibo(i)==1)
//	 			{
//	 				printf("%d ",i);
//					count++;	
//				};
//			if(count==p)
//				break;
//			};
//		count=0; i=n;
//		printf("--- ");
//		do
//		{
//			i++;
//			if (checkfibo(i)==1)
//			{
//				printf("%d ",i);
//				count++;
//			};
//		}
//		while (count<q);	
//	};
//};
//
//void cau4()
//{
//	int n,count,i=0,process;
//	scanf("%d %d",&process,&n);
//	if (process==1)
//	{
//		do
//		{
//			i++;
//			if (armstrong(i)==1&&checkmod5(i)==1)
//			{
//				printf("%d ",i);
//				count++;
//			};
//		}
//		while (count<n);
//	};
//	if (process==2)
//	{
//		do
//		{
//			i++;
//			if (palindrome(i)==1&&checkmod5(i)==1)
//			{
//				printf("%d ",i);
//				count++;
//			};
//		}
//		while (count<n);
//	};
//	if (process==3)
//	{
//		do
//		{
//			i++;
//			if (nguyento(i)==1&&checkmod5(i)==1)
//			{
//				printf("%d ",i);
//				count++;
//			};
//		}
//		while (count<n);
//	};
//	if (process==4)
//	{
//		do
//		{
//			i++;
//			if (checkfibo(i)==1&&checkmod5(i)==1)
//			{
//				printf("%d ",i);
//				count++;
//			};
//		}
//		while (count<n);
//	};
//};
//
//void cau5()
//{
//	int n,i,process;
//	scanf("%d %d",&process,&n);
//	if(process==1)
//		for(i=1;i<=n;i++)
//			if(checkmod5(i)==1&&armstrong(i)==1)
//				printf("%d ",i);
//	if(process==2)
//		for(i=1;i<=n;i++)
//			if(checkmod5(i)==1&&palindrome(i)==1)
//				printf("%d ",i);	
//	if(process==3)
//		for(i=1;i<=n;i++)
//			if(checkmod5(i)==1&&nguyento(i)==1)
//				printf("%d ",i);
//	if(process==4)
//		for(i=1;i<=n;i++)
//			if(checkmod5(i)==1&&checkfibo(i)==1)
//				printf("%d ",i);
//};
//
//int main()
//{
//	int ques;
//	printf("chon cau hoi? ");
//	scanf("%d",&ques);
//	if (ques==1)
//		cau1();
//	if (ques==2)
//		cau2();
//	if (ques==3)
//		cau3();
//	if (ques==4)
//		cau4();
//	if (ques==5)
//		cau5();
//}
//nhap n, in ra n so vua la so nguyen to, vua la so fibonacci
#include<stdio.h>
#include<math.h>

int fibo(int n)
{
	if (n==1||n==2||n==3||n==0) return n;
	else return fibo(n-1) + fibo(n-2);
};

int checkfibo(int n)
{
	int i=0;
	while (n>fibo(i))
		i++;
	if (n==fibo(i))
		return 1;
	else
		return 0;
};

int nguyento(int n)
{
	int i;
	if (i<=1) return 0;
	if (n==2)	return 1;
	else
	for (i=2;i<n;i++)
		if(n%i==0)
			return 0;
	return 1;
};

main()
{
	int n, count=0,i=0;
	printf("Nhap n = "); scanf("%d",&n);
	while (count<n)
	{
		if (checkfibo(i)==1&&nguyento(i)==1)
			{
			printf("%d ",i);
			count++;
			};
		i++;
	};
}
//phep cong 1/n
#include <stdio.h>
main()
{
float s=0,n,i;
printf("nhap so n = ");
scanf("%f",&n);
for(i=1;i<=n;i++);
s=s+1/(i);
printf("Tong 1/n la = %f ",s);
} 
//phep cong n/(n+1)
#include <stdio.h>
main()
{
double s=0;
int i,n;
printf("nhap so n = ");
scanf("%d",&n);
for(i=1;i<=n;i++);
s=s+i/(i+1.0);
printf("Tong 1/n la = %f ",s);
} 
