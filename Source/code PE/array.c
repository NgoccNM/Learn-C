////doi he 10 sang 2
//#include<stdio.h>
//main()
//{
//	int a[100],i;
//	float n;
//	scanf("%f",&n);
//	int k=n;
//	float b=n-k;
//	for(i=0;k>0;i++)
//	{
//		a[i]=k%2;
//		k=k/2;
//	};
//	for(i=i-1;i>=0;i--)
//		printf("%d",a[i]);
//	printf(".");
//	for(i=1;;i++)
//	{
//		b*=2;
//		if (b<1)
//			printf("0");
//		else
//			{
//				printf("1");
//				b=b-1;
//			};
//	if (b==0) break;
//	}
//}
long long dectobin(int dec) 
{
    long long bin = 0;
    int p = 0;
    while (dec > 0)
    {
        bin += (dec % 2) * pow(10, p);
        ++p;
        dec /= 2;
    }
    return bin;
}
//btvn chuyen doi he so luan phien giua cac he 2 8 10 16
// doi he 2 sang 10
//#include <stdio.h>
//#include <math.h>
// 
//int BinToDec(long long binaryNumber)
//{
//    int p = 0;
//    int decNumber = 0;
//    while (binaryNumber > 0)
//    {
//        decNumber += (binaryNumber % 10) * pow(2, p);
//        ++p;
//        binaryNumber /= 10;
//    }
//    return decNumber;
//}
// 
//int main()
//{
//    long long binaryNumber;
//    printf("Bin: ");
//    scanf("%d", &binaryNumber);
//    printf("Dec = %d", BinToDec(binaryNumber));
//}
//doi he 2 sang 8
//#include <stdio.h>
//#include <math.h>
// 
//int BinToDec(long long binaryNumber)
//{
//    int p = 0;
//    int decNumber = 0;
//    while (binaryNumber > 0)
//    {
//        decNumber += (binaryNumber % 10) * pow(2, p);
//        ++p;
//        binaryNumber /= 10;
//    }
//    return decNumber;
//}
// 
//int DectoOct (long long n)
//{
//	int s = 0,k,temp=0;
//	while(n>0)
//	{
//		k=n%8;
//		s = s + pow(10,temp++)*k;
//		n=n/8;
//	};
//	return s;
//}
// 
//int main()
//{
//    long long binaryNumber;
//    printf("Bin: ");
//    scanf("%d", &binaryNumber);
//    int s = BinToDec(binaryNumber);
//    printf("Oct = %d", DectoOct(s));
//}
//doi he 8 sang he 2
//#include<stdio.h>
//#include<math.h>
//int OcttoDec (long long n)
//{
//	int s = 0,k,temp=0;
//	while(n>0)
//	{
//		k=n%10;
//		s = s + pow(8,temp++)*k;
//		n=n/10;
//	};
//	return s;
//};
//
//main()
//{
//	int num,dec,temp,bin=0,i=0;
//	scanf("%d",&num);
//	dec = OcttoDec(num);
//	do
//	{
//		temp=dec%2;
//		bin = bin + pow(10,i++)*temp;
//		dec=dec/2;	
//	} while (dec>0);
//	printf("%d",bin);
//}
//doi 2 sang 16
//#include<stdio.h>
//#include<math.h>
//
//int BinToDec(long long binaryNumber)
//{
//    int p = 0;
//    int decNumber = 0;
//    while (binaryNumber > 0)
//    {
//        decNumber += (binaryNumber % 10) * pow(2, p);
//        ++p;
//        binaryNumber /= 10;
//    }
//    return decNumber;
//};
//
//char processing(int n)
//{
//	if (n==10)
//		return 'A';
//	if (n==11)
//		return 'B';
//	if (n==12)
//		return 'C';
//	if (n==13)
//		return 'D';
//	if (n==14)
//		return 'E';
//	if (n==15)
//		return 'F';
//	return n + '0';
//}
//
//
//int main()
//{
//	int n;
//	scanf("%d",&n);
//	int num,i,k;
//	char a[100];
//	int temp;
//	num=BinToDec(n);
//	
//	i = 0;
//	
//	while (num>0)
//	{
//		i++;
//		temp = num%16;
//		a[i]=processing(temp);		
//		num = num/16;	
//	}
//	
//	for (k = i; k >= 1; k--)
//	printf("%c", a[k]);
//
//	return 0;
//}
//doi 16 sang 2 (cach lam chay)
//#include<stdio.h>
//#include<string.h>
//main()
//{
//	char a[100];
//	int i,j;
//	scanf("%s",&a);
//	for(i=0;i<strlen(a);i++)
//	{
//		if (a[i]=='0')
//			printf("0000 ");
//		if (a[i]=='1')
//			printf("0001 ");
//		if (a[i]=='2')
//			printf("0010 ");
//		if (a[i]=='3')
//			printf("0011 ");
//		if (a[i]=='4')
//			printf("0100 ");
//		if (a[i]=='5')
//			printf("0101 ");
//		if (a[i]=='6')
//			printf("0110 ");
//		if (a[i]=='7')
//			printf("0111 ");
//		if (a[i]=='8')
//			printf("1000 ");
//		if (a[i]=='9')
//			printf("1001 ");
//		if (a[i]=='A')
//			printf("1010 ");
//		if (a[i]=='B')
//			printf("1011 ");
//		if (a[i]=='C')
//			printf("1100 ");
//		if (a[i]=='D')
//			printf("1101 ");
//		if (a[i]=='E')
//			printf("1110 ");
//		if (a[i]=='F')
//			printf("1111 ");		
//	};
//}
//doi he 8 sang he 10
//#include <stdio.h>
//#include <math.h>
// 
//int OctToDec(long long octalNumber)
//{
//    int p = 0;
//    int decNumber = 0;
//    while (octalNumber > 0)
//    {
//        decNumber += (octalNumber % 10) * pow(8, p);
//        ++p;
//        octalNumber /= 10;
//    }
//    return decNumber;
//}
// 
//int main()
//{
//    long long octalNumber;
//    printf("Oct: ");
//    scanf("%d", &octalNumber);
//    printf("Dec = %d", OctToDec(octalNumber));
//}
//doi he 10 sang he 8
//#include <stdio.h>
//#include <math.h>
// 
//int DecToOct(int number){
//    int p = 0;
//    int octNumber = 0;
//    while(number > 0){
//        octNumber += (number % 8) * pow(10, p);
//        p++;
//        number /= 8;
//    }
//    return octNumber;
//}
// 
// 
//int main(){
//    int decimalNumber;
//    printf("Dec: ");
//    scanf("%d", &decimalNumber);
//    printf("\nOct = %d", DecToOct(decimalNumber));
// 
//}
//doi he 8 sang 16 
//#include <stdio.h>
//#include<string.h>
//int main()
//{
//    int OCTALVALUES[] = {0, 1, 10, 11, 100, 101, 110, 111};
//
//    long long octal, tempOctal, binary, place;
//    char hex[65] = "";
//    int rem;
//
//    place = 1;
//    binary = 0;
//    
//    /* Input octal number from user */
//    printf("Oct: ");
//    scanf("%lld", &octal);
//    tempOctal = octal;
//
//    /*
//     * Octal to binary conversion
//     */
//    while(tempOctal > 0)
//    {
//        rem = tempOctal % 10;
//        binary = (OCTALVALUES[rem] * place) + binary;
//        tempOctal /= 10;
//
//        place *= 1000;
//    }
//    
//    /* 
//     * Binary to hexadecimal conversion
//     */
//    while(binary > 0)
//    {
//        rem = binary % 10000;
//        switch(rem)
//        {
//            case 0:
//                strcat(hex, "0");
//                break;
//            case 1:
//                strcat(hex, "1");
//                break;
//            case 10:
//                strcat(hex, "2");
//                break;
//            case 11:
//                strcat(hex, "3");
//                break;
//            case 100:
//                strcat(hex, "4");
//                break;
//            case 101:
//                strcat(hex, "5");
//                break;
//            case 110:
//                strcat(hex, "6");
//                break;
//            case 111:
//                strcat(hex, "7");
//                break;
//            case 1000:
//                strcat(hex, "8");
//                break;
//            case 1001:
//                strcat(hex, "9");
//                break;
//            case 1010:
//                strcat(hex, "A");
//                break;
//            case 1011:
//                strcat(hex, "B");
//                break;
//            case 1100:
//                strcat(hex, "C");
//                break;
//            case 1101:
//                strcat(hex, "D");
//                break;
//            case 1110:
//                strcat(hex, "E");
//                break;
//            case 1111:
//                strcat(hex, "F");
//            break;
//        }
//
//        binary /= 10000;
//    }
//
//    strrev(hex);
//
//    printf("Hex: %s", hex);
//
//    return 0;
//}
//doi tu he 16 sang he 8 
//#include <stdio.h>
//#include <stdlib.h>
// 
//int main()
//{
//    int n;
//    printf("Hex: ");
//    scanf("%x", &n);
//    printf("Number in Oct: %o", n);
//    return 0;
//}
//doi tu he 10 sang 16 
//#include <stdio.h>
// 
//int main()
//{
//    int n;
//    printf("Dec:");
//    scanf("%d", &n);
//    printf("Hex: %x", n);
//    return 0;
//}
//doi tu he 16 sang he 10
//#include <stdio.h>
// 
//int main()
//{
//    int n;
//    printf("Hex:");
//    scanf("%x", &n);
//    printf("Dec: %d", n);
//    return 0;
//}
//btvn 22/2
//doi tu he X sang he Y
//tim so max min va vi tri trong mang
//#include<stdio.h>
//main()
//{
//	int a[100],i,min,max,n;
//	scanf("%d %d",&n,&a[1]);
//	min = a[1];
//	max = a[1];
//	for(i=2;i<=n;i++)
//	{
//		scanf("%d",&a[i]);
//		if (max<a[i])
//			max = a[i];
//		if (min>a[i])
//			min = a[i];
//	};
//	for(i=1;i<=n;i++)
//	{
//		if (max==a[i])
//			printf("max = %d, vi tri: %d\n",max,i);
//		if (min==a[i])
//			printf("min = %d, vi tri: %d\n",min,i);
//	};
//}
//tim tong hoac trung binh cong, trung binh nhan cua mang
//#include<stdio.h>
//#include<math.h>
//main()
//{
//	int a[100],i,n,sum=0,tich=1;
//	scanf("%d",&n);
//	for(i=1;i<=n;i++)
//	{
//		scanf("%d",&a[i]);
//		sum = sum + a[i];
//		tich = tich*a[i];
//	}
//	printf("tong = %d\ntbc = %.5f\ntbn = %.5f",sum, (float) sum/n, (float) pow(tich,1.0/n));
//
//}
//tinh tong 3 phan tu chan cuoi cung trong mang
//#include<stdio.h>
//main()
//{
//	int a[100],i,n,sum=0,count=0;
//	scanf("%d",&n);
//	for(i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	for(i=n;i>=1;i--)
//	{
//		if (a[i]%2==0)
//		{
//			sum = sum + a[i];
//			count++;
//		};
//		if (count==3)
//			break;
//	}
//	printf("%d",sum);
//}
//in ra cac phan tu nguyen to va tinh tong 3 phan tu nguyen to dau tien trong mang
//#include<stdio.h>
//#include<math.h>
//int IsPrime(int n)
//{
//	int i;
//    if (n<2)
//        return 0;
//    for (i=2;i<=sqrt(n);i++)
//    {
//        if (n%i==0)
//        {
//            return 0;
//        }
//    }
//    return 1;
//}
//main()
//{
//	int a[50],i,n,sum=0,count=0;
//	scanf("%d",&n);
//	
//	for(i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//		
//	for(i=1;i<=n;i++)
//	{
//		if (IsPrime(a[i]))	
//		{
//			printf("%d\t",a[i]);
//			count++;
//			if (count<=3)
//			sum = sum + a[i];
//		};
//	};
//	printf("\nsum = %d",sum);
//}
//tinh tong cac phan tu chan và tong cac phan tu nguyen to
//#include<stdio.h>
//#include<math.h>
//int IsPrime(int n)
//{
//	int i;
//    if (n<2)
//        return 0;
//    for (i=2;i<=sqrt(n);i++)
//    {
//        if (n%i==0)
//        {
//            return 0;
//        }
//    }
//    return 1;
//}
//main()
//{
//	int a[100],i,n,sum1=0,sum2=0;
//	scanf("%d",&n);
//	for(i=1;i<=n;i++)
//	{
//		scanf("%d",&a[i]);
//		if (a[i]%2==0)
//		sum1 = sum1 + a[i];
//		if (IsPrime(a[i]))
//		sum2 = sum2 + a[i];
//	}
//	printf("tong cac phan tu chan = %d\n",sum1);
//	printf("tong cac phan tu nguyen to = %d",sum2);
//}
//sap xep
//#include<stdio.h>
void SelectionSort(int a[], int n)
{
	int min,i,j,temp; 
	for (i = 1; i <=n; i++){
		min = i; 
		for(j = i + 1;j<=n; j++)
	   		if (a[j] < a[min])
		       	min = j;
	   	temp = a[min];
	   	a[min]=a[i];
	   	a[i]=temp;
	}
}
void InterchangeSort(int a[], int n){	
	int i,j,temp;
    for (i = 1; i <=n; i++)
        for (j = i + 1; j <=n; j++)
	        if(a[i] > a[j])  
		        {
		        	temp = a[i];
		        	a[i]= a[j];
		        	a[j]= temp;
				}
}
void BubbleSort(int a[], int n){
	int i,j,temp;	
	for (i = 1; i <=n; i++)
		for (j=n;j>=i;j--)
		   if(a[j] < a[j-1])
		       {
		        	temp = a[j-1];
		        	a[j-1]= a[j];
		        	a[j]= temp;
				}
}
void InsertionSort(int a[], int n){	
	int pos, x,i;
	for( i = 1; i < n; i++){ 
		x = a[i]; 
		pos = i;
		while(pos > 0 && x < a[pos-1]){
			a[pos] = a[pos-1];	
			pos--;
		}
		a[pos] = x;
	}
}
//main()
//{
//	int a[100],n,i;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//	{
//		scanf("%d",&a[i]);
//	};
//	SelectionSort(a,n);
//	for (i=1;i<=n;i++)
//	{
//		printf("%d ",a[i]);
//	};
//}
//sap xep cac phan tu bang interchange sao cho phan tu o vi tri chan tang dan, phan tu o vi tri le giam dan
//#include<stdio.h>
//main()
//{
//	int a[100],n,i,b,e;
//	printf("nhap n = "); scanf("%d",&n);
//	for (i=1;i<=n;i++)
//	{
//		scanf("%d",&a[i]);
//	};
//	int j,temp;
//	for (i=1;i<=n;i++)
//		for(j=i+1;j<=n;j++)
//		{
//	        if(a[i] > a[j]&&i%2==0&&j%2==0) 
//		        {
//		        	temp = a[i];
//		        	a[i]= a[j];
//		        	a[j]= temp;
//				}
//			if(a[i]<a[j]&&i%2!=0&&j%2!=0)
//				{
//		        	temp = a[i];
//		        	a[i]= a[j];
//		        	a[j]= temp;
//				}
//		}
//	for (i=1;i<=n;i++)
//	{
//		printf("%d ",a[i]);
//	};	
//}
//sap xep cac phan tu bang interchange sao cho phan tu chan tang dan, phan tu  le giam dan
//#include<stdio.h>
//main()
//{
//	int a[100],n,i,b,e;
//	printf("nhap n = "); scanf("%d",&n);
//	for (i=1;i<=n;i++)
//	{
//		scanf("%d",&a[i]);
//	};
//	int j,temp;
//	for (i=1;i<=n;i++)
//		for(j=i+1;j<=n;j++)
//		{
//	        if(a[i] > a[j]&&a[i]%2==0&&a[j]%2==0) //phan tu chan tang dan
//		        {
//		        	temp = a[i];
//		        	a[i]= a[j];
//		        	a[j]= temp;
//				}
//			if(a[i]<a[j]&&a[i]%2!=0&&a[j]%2!=0) //phan tu le giam dan
//				{
//		        	temp = a[i];
//		        	a[i]= a[j];
//		        	a[j]= temp;
//				}
//		}
//	for (i=1;i<=n;i++)
//	{
//		printf("%d ",a[i]);
//	};	
//}
//sap xep cac phan tu la so nguyen to
//#include<stdio.h>
//#include<math.h>
//int IsPrime(int n)
//{
//	int i;
//    if (n<2)
//        return 0;
//    for (i=2;i<=sqrt(n);i++)
//    {
//        if (n%i==0)
//        {
//            return 0;
//        }
//    }
//    return 1;
//}
//
//main()
//{
//	int a[100],n,i,b,e;
//	printf("nhap n = "); scanf("%d",&n);
//	for (i=1;i<=n;i++)
//	{
//		scanf("%d",&a[i]);
//	};
//	int j,temp;
//	for (i=1;i<=n;i++)
//		for(j=i+1;j<=n;j++)
//	        if(a[i] > a[j]&&IsPrime(a[i])&&IsPrime(a[j])) 
//		        {
//		        	temp = a[i];
//		        	a[i]= a[j];
//		        	a[j]= temp;
//				};
//	for (i=1;i<=n;i++)
//	{
//		printf("%d ",a[i]);
//	};	
//}
//sap xep cac phan tu co gia tri chan
//#include<stdio.h>
//main()
//{
//	int a[100],n,i,b,e;
//	printf("nhap n = "); scanf("%d",&n);
//	for (i=1;i<=n;i++)
//	{
//		scanf("%d",&a[i]);
//	};
//	int j,temp;
//	for (i=1;i<=n;i++)
//		for(j=i+1;j<=n;j++)
//	        if(a[i] > a[j]&&a[i]%2==0&&a[j]%2==0) 
//		        {
//		        	temp = a[i];
//		        	a[i]= a[j];
//		        	a[j]= temp;
//				};
//	for (i=1;i<=n;i++)
//	{
//		printf("%d ",a[i]);
//	};	
//}
//thay the cac phan tu co gia tri nguyen to la 99
//#include<stdio.h>
//#include<math.h>
//int IsPrime(int n)
//{
//	int i;
//    if (n<2)
//        return 0;
//    for (i=2;i<=sqrt(n);i++)
//    {
//        if (n%i==0)
//        {
//            return 0;
//        }
//    }
//    return 1;
//}
//
//main()
//{
//	int a[100],n,i,b,e;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//	{
//		scanf("%d",&a[i]);
//	};
//	int j,temp;
//	for (i=1;i<=n;i++)
//		if (IsPrime(a[i]))
//			printf("99 ");
//		else 
//			printf("%d ",a[i]);
//}
//sap xep 3 phan tu chan cuoi cung theo trat tu tang dan
//#include<stdio.h>
//main()
//{
//	int a[100],n,i,count=0;
//	printf("nhap n = "); scanf("%d",&n);
//	for (i=1;i<=n;i++)
//	{
//		scanf("%d",&a[i]);
//	};
//	int j,temp,k;
//	for (i=n;i>=1;i--) //tim vi tri so chan thu 3 tu duoi len
//		{
//		if (a[i]%2==0)
//			count++;
//		k=i;
//		if (count==3)
//			break;
//		}
//	for (i=k;i<=n;i++)	//sap xep tu vi tri so chan thu 3 tu duoi len
//		for(j=i+1;j<=n;j++)
//	        if(a[i] > a[j]&&a[i]%2==0&&a[j]%2==0) 
//		        {
//		        	temp = a[i];
//		        	a[i]= a[j];
//		        	a[j]= temp;
//				}
//	for (i=1;i<=n;i++)
//	{
//		printf("%d ",a[i]);
//	};	
//}
//dao 3 phan tu nguyen to dau tien trong mang
//#include<stdio.h>
//#include<math.h>
//int IsPrime(int n)
//{
//	int i;
//    if (n<2)
//        return 0;
//	if (n==2) return 1;
//    for (i=2;i<=n/2;i++)
//    {
//        if (n%i==0)
//        {
//            return 0;
//        }
//    }
//    return 1;
//}
//
//main()
//{
//	int a[100],n,i,count=0,b,c,temp;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	for (i=1;i<=n;i++)
//	{
//		if(IsPrime(a[i]))
//			count++;
//		if (count==1)
//			b=i;
//		if (count==3)
//		{
//			c=i;
//			break;
//		};	
//	}
//	if (count==3)
//	{
//	temp = a[b];
//	a[b]= a[c];
//	a[c]= temp;
//	};
//	for (i=1;i<=n;i++)
//		printf("%d ",a[i]);
//}
// thay so nguyen to thu 2 tu duoi len bang binh phuong chinh no
//#include<stdio.h>
//#include<math.h>
//int IsPrime(int n)
//{
//	int i;
//    if (n<2)
//        return 0;
//	if (n==2) return 1;
//    for (i=2;i<=sqrt(n);i++)
//    {
//        if (n%i==0)
//        {
//            return 0;
//        }
//    }
//    return 1;
//}
//
//main()
//{
//	int a[100],n,i,count=0,b,c,temp;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	for (i=n;i>=1;i--)
//	{
//		if(IsPrime(a[i]))
//			count++;
//		if (count==2)
//		{
//			c=i;
//			break;
//		};	
//	}
//	a[c] = a[c]*a[c];
//	for (i=1;i<=n;i++)
//		printf("%d ",a[i]);
//}
//thay so cach 3 vi tri voi so nguyen to thu 2 tinh tu duoi len bang binh phuong cua no
//#include<stdio.h>
//#include<math.h>
//int IsPrime(int n)
//{
//	int i;
//    if (n<2)
//        return 0;
//	if (n==2) return 1;
//    for (i=2;i<=sqrt(n);i++)
//    {
//        if (n%i==0)
//        {
//            return 0;
//        }
//    }
//    return 1;
//}
//
//main()
//{
//	int a[100],n,i,count=0,b,c,temp;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	for (i=1;i<=n;i++)
//		printf("%d ",a[i]);
//	printf("\n");
//	for (i=n;i>=1;i--)
//	{
//		if(IsPrime(a[i]))
//			count++;
//		if (count==2)
//		{
//			a[i-3] = a[i-3]*a[i-3];
//			break;
//		};	
//	}
//	for (i=1;i<=n;i++)
//		printf("%d ",a[i]);
//}
//them so 99 vao vi tri can chen
//#include<stdio.h>
//main()
//{
//	int a[100],n,i,count=0,b,c,temp;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	printf("chon chi so cua vi tri can chen: "); scanf("%d",&b);
//	for(i=n+1;i>=b+1;i--)
//		a[i]=a[i-1];
//	a[b]=99;
//	for (i=1;i<=n+1;i++)
//		printf("%d ",a[i]);
//}
// xoa phan tu nguyen to dau tien trong mang
//#include<stdio.h>
//#include<math.h>
//int IsPrime(int n)
//{
//	int i;
//    if (n<2)
//        return 0;
//	if (n==2) return 1;
//    for (i=2;i<=sqrt(n);i++)
//    {
//        if (n%i==0)
//        {
//            return 0;
//        }
//    }
//    return 1;
//}
//main()
//{
//	// cach lam chay
//	int a[100],n,i,count=0;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	for(i=1;i<=n;i++) //in mang cu
//		printf("%d ",a[i]);	
//	for(i=1;i<=n;i++) // tim vi tri so ngto dau tien
//		if (IsPrime(a[i])==1)
//		{
//			count = i;
//			break;
//		};
//	for(i=count;i<=n-1;i++)//lui cac phan tu sang trai 1 don vi 
//		a[i]=a[i+1];
//	printf("\n");
//	for(i=1;i<=n-1;i++) // in mang moi
//		printf("%d ",a[i]);	
//}
//xoa 2 phan tu sau phan tu chan thu 2
//#include<stdio.h>
//main()
//{
//	
//	int a[100],b[100],n,i,j=1,count;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	//in mang cu
//	for (i=1;i<=n;i++)
//		printf("%d ",a[i]);
//	printf("\n");
//	//tim vi tri so chan thu 2
//	for(i=1;i<=n;i++)
//	{
//		if (a[i]%2==0)
//			count++;
//		if (count==2)
//			{
//			count = i;
//			break;	
//			};	
//	};
//	//tao mang moi khong co 2 phan tu sau phan tu chan thu 2
//	for (i=1;i<=n;i++)
//		if (i!=count+1&&i!=count+2)
//		{
//			b[j]=a[i];
//			j++;	
//		};
//	//in mang moi
//	for (i=1;i<=j-1;i++)
//		printf("%d ",b[i]);	
//}
//-----------------------------------------------------------------
//xoa tat ca cac phan tu nguyen to
//#include<stdio.h>
//#include<math.h>
//int IsPrime(int n)
//{
//	int i;
//    if (n<2)
//        return 0;
//	if (n==2) return 1;
//    for (i=2;i<=sqrt(n);i++)
//    {
//        if (n%i==0)
//        {
//            return 0;
//        }
//    }
//    return 1;
//}
//main()
//{
//	
//	int a[100],b[100],n,i,j=1,count;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	//in mang cu
//	for (i=1;i<=n;i++)
//		printf("%d ",a[i]);
//	printf("\n");
//	//loc cac phan tu nguyen to
//	for (i=1;i<=n;i++)
//		if (IsPrime(a[i])==0)
//		{
//			b[j]=a[i];
//			j++;	
//		};
//	//in mang moi
//	for (i=1;i<=j-1;i++)
//		printf("%d ",b[i]);	
//}
//-----------------------------------------------------------------
//nhap n phan tu, xoa 3 phan tu co gia tri nguyen to dau tien
//#include<stdio.h>
//#include<math.h>
//int IsPrime(int n)
//{
//	int i;
//    if (n<2)
//        return 0;
//	if (n==2) return 1;
//    for (i=2;i<=sqrt(n);i++)
//    {
//        if (n%i==0)
//        {
//            return 0;
//        }
//    }
//    return 1;
//}
//main()
//{
//	int a[100],n,i,count=0,j;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	for(i=1;i<=n;i++) //in mang cu
//		printf("%d ",a[i]);	
//	for(i=1;i<=n;i++) // tim vi tri so ngto dau tien
//		if (IsPrime(a[i]))
//		{
//			for(j=i;j<=n-1;j++)//lui cac phan tu sang trai 1 don vi 
//				a[j]=a[j+1];
//			n--;
//			i--;
//			count++;
//			if (count==3)
//				break;
//		};
//	printf("\n");
//	for(i=1;i<=n;i++) // in mang moi
//		printf("%d ",a[i]);	
//}
//-----------------------------------------------------------------
//// xoa phan tu co chi so thu 5
//#include<stdio.h>
//main()
//{
//	int a[100],n,i,count=0,j;
//	scanf("%d",&n);
//	for (i=0;i<n;i++)
//		scanf("%d",&a[i]);
//	for(i=0;i<n;i++) //in mang cu
//		printf("%d ",a[i]);	
//	for(i=5;i<=n-1;i++)
//		a[i]=a[i+1];
//	printf("\n");
//	for(i=0;i<n-1;i++) // in mang moi
//		printf("%d ",a[i]);	
//}
//-----------------------------------------------------------------
////thay 1 phan tu chan thu 3 bang so 100 
//#include<stdio.h>
//main()
//{
//	int a[100],n,i,count=0,j;
//	scanf("%d",&n);
//	for (i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	for(i=1;i<=n;i++) //in mang cu
//		printf("%d ",a[i]);	
//	for(i=1;i<=n;i++)
//	{
//		if(a[i]%2==0)
//			count++;
//		if(count==3)
//		{
//			count = i;
//			break;
//		};
//	}
//	a[count] = 100;
//	printf("\n");
//	for(i=1;i<=n;i++) // in mang moi
//		printf("%d ",a[i]);	
//}
//-----------------------------------------------------------------
//in ra 5 ki tu o giua cua 1 chuoi ki tu co do dai la so le
//#include<stdio.h>
//#include<string.h>
// 
//int main() {
//   char s[21];
//   int i;
//   scanf("%s",&s);
//   i = strlen(s)/2;
//   printf("%c%c%c%c%c",s[i-2],s[i-1],s[i],s[i+1],s[i+2]);
//}
//-----------------------------------------------------------------
////kiem tra mang doi xung
//#include<stdio.h>
//void Checkopposite(int a[], int n){
//    int dem=0,i;
//    for(i=1;i<=n;i++){
//        if(a[i]!=a[n+1-i])
//            dem++;
//    }
//    if(dem==0)
//        printf("1");
//    else
//        printf("0");
//};
//main() 
//{
//   	int a[100],i,n;
//   	scanf("%d",&n);
//	for(i=1;i<=n;i++)
//		scanf("%d",&a[i]);
//	Checkopposite(a,n);
//}
//-----------------------------------------------------------------
//so sanh chuoi 1 va chuoi 2 dung ham hoac khong dung ham compare
//#include<stdio.h>
//#include<string.h>
//main()
//{
//	char a[100],b[100];
//	int i;
//	gets(a);gets(b);
//	printf("%d",strcmp(a,b));
//}
//-----------------------------------------------------------------
//#include<stdio.h>
//#include<string.h>
//main()
//{
//	char a[100],b[100];
//	int i=0,test=0;
//	gets(a);gets(b);
//	while (a[i]!=NULL||b[i]!=NULL)
//	{
//		if(a[i]>b[i])
//		{
//			test=1;
//			break;
//		};
//		if(a[i]<b[i])
//		{
//			test=-1;
//			break;
//		};
//		i++;
//	}
//	if (test==0)
//		printf("a=b");
//	if (test==1)
//		printf("a>b");
//	if (test==-1)
//		printf("a<b");
//}
//-----------------------------------------------------------------
////cho chuoi s, dao nguoc cac gia tri trong chuoi bang 2 cach dung ham va khong dung ham 
//#include<stdio.h>
//#include<string.h>
//main()
//{
//	char a[100];
//	int i;
//	gets(a);
//	printf("%s\n",strrev(a));
//}
//#include<stdio.h>
//#include<string.h>
//main()
//{
//	char a[100];
//	int i,k;
//	gets(a);
//	k=strlen(a);
//	for(i=k-1;i>=0;i--)
//		printf("%c",a[i]);
//}
//-----------------------------------------------------------------
//nhap 4 ten cua 4 nguoi, sap xep theo thu tu tu dien va theo bang ma Ascii
//theo bang ma ascii
#include<stdio.h>
#include<string.h>
 
int main() {
   char s[100][100];
   char t[100];
   int i, j,n;
   scanf("%d",&n);
   for (i = 1; i <=n+1; i++) {
      	gets(s[i]);
   }
   for (i = 1; i <=n+1; i++) {
      for (j = 1; j <=n+1; j++) {
         if (strcmp(s[j - 1], s[j]) > 0) 
		 {
            strcpy(t, s[j - 1]);
            strcpy(s[j - 1], s[j]);
            strcpy(s[j], t);
         }
      }
   }
 
   for (i = 1; i <=n+1; i++) {
      printf("\n%s", s[i]);
   }
}
//-----------------------------------------------------------------
//theo bang ma alphabet
#include<stdio.h>
#include<string.h>

main() {
   char s[100][100], t[100], a[100], b[100];
   int i, j,n;
   scanf("%d",&n);
   for (i = 1; i <=n+1; i++)
      gets(s[i]);

   for (i = 1; i <=n+1; i++) {
      for (j = 1; j <=n+1; j++) {
      	strcpy(a, s[j - 1]);
      	strcpy(b, s[j]);
         if (strcmp(strlwr(a), strlwr(b)) > 0) {
            strcpy(t, s[j - 1]);
            strcpy(s[j - 1], s[j]);
            strcpy(s[j], t);
         }
      }
   }

   for (i = 1; i <=n+1; i++)
      printf("\n%s", s[i]);
}
//-----------------------------------------------------------------
#include <stdio.h>
#include <string.h>
#include <math.h>

// Kiem tra so nguyen to
int snt(int n)
{
	if (n < 2) return 0;
	int i;
	for (i = 2; i*i <= n; i++)
		if (n % i == 0) return 0;
		return 1;
}

// nhap x, y double, in ra (x^2 + y^2)/2, lay 2 chu so thap phan
void bai1()
{
	double x, y;
	scanf("%lf%lf", &x, &y);
	printf("%.2lf", x*x/2 + y*y/2);
}
//-----------------------------------------------------------------
// Dem so lan xuat hien cac so chia het cho 3 trong mang
void bai2()
{
	int n, a[100], b[100];
	scanf("%d", &n);
	
	int i;
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
		b[i] = 1;
	}
	
	int j;
	for (i = 0; i < n; i++)
	{
		if (a[i] % 3 == 0 && b[i])
		{
			int dem = 1;
			for (j = i+1; j < n; j++)
			{
				if (a[j] == a[i])
				{
					dem++;
					b[j] = 0;
				}
			}
			printf("%d %d\n", a[i], dem);
		}
	}
}
//-----------------------------------------------------------------
// In ra 3 so nguyen to sau so n cho truoc
void bai3()
{
	int n;
	scanf("%d", &n);
	
	int i = 0;
	while (i < 3)
	{
		n++;
		if (snt(n))
		{
			printf("%d ", n);
			i++;
			n++;
		}
		else n++;
	}
	
}
//-----------------------------------------------------------------
// In ra so lan xuat hien cua chuoi 'ou'
void bai4()
{
	char a[100];
	gets(a);
	
	int i, dem = 0;
	for (i = 0; i < strlen(a); i++)
	{
		if (a[i] == 'o' && a[i+1] == 'u') dem++;	
	}
	
	printf("%d", dem);
}
//-----------------------------------------------------------------
// In ra tich cac so chan torng mang
void bai5()
{
	int n, a[100], b[100];
	scanf("%d", &n);
	
	int i, tich = 1;
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
		if (a[i] % 2 == 0) tich *= a[i];
	}
	
	printf("%d", tich);	
}
//-----------------------------------------------------------------
// Chuyen he 10-8, 10-16
void bai6()
{
	int n;
	scanf("%d", &n);
	printf("%o\n0x%hx", n, n);
}

// In dao nguoc chuoi nhi phan
void bai7()
{
	char a[100];
	gets(a);
	
	printf("%s", strrev(a));
}
//-----------------------------------------------------------------
// Ve hinh vuong rong
void bai8()
{
	int n;
	scanf("%d", &n);
	
	int i, j;
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < n; j++)
		{
			if (i == 0 || i == n-1 || j == 0 || j == n-1) printf("*");
			else printf(" ");
		}
		printf("\n");
	}
}
//-----------------------------------------------------------------
// Sap xep 5 so double
void bai9()
{
	double a[100];
	
	int i;
	for (i = 0; i < 5; i++)
	{
		scanf("%lf", &a[i]);
	}
	
	int j;
	for (i = 0; i < 4; i++)
	{
		for (j = i+1; j < 5; j++)
		{
			if (a[i] < a[j])
			{
				double temp = a[i];
				a[i] = a[j];
				a[j] = temp; 
			}
		}
	}
	
	for (i = 0; i < 5; i++)
	{
		if (i != 4) printf("%g-", a[i]);
		else printf("%g", a[i]);
	}
}


int main()
{
	bai6
	();
	return 0;
}
//-----------------------------------------------------------------
// 1. sap xep cac tu duoc cach nhau bang dau space theo do dai cua tu, neu length bang nhau thi sap theo alphabet
// 2. sap xep 5 tu theo do dai cua tu, neu length bang nhau thi sap xep theo alphabet
#include <stdio.h>
#include <string.h>

void baikho()
{
	int i; char a[100][100], temp[100];
	printf("Nhap chuoi: ");
	gets(temp);
	
	int j = 0, k = 0;
	for (i = 0; i < strlen(temp); i++)
	{
		if (temp[i] != ' ')
		{
			a[j][k] = temp[i];
			k++;
		}
		else
		{
			j++;
			k = 0;
		}
	}
	
	for (i = 0; i < j; i++)
	{
		for (k = i+1; k <= j; k++)
		{
			if (strlen(a[i]) > strlen(a[k]))
			{
				strcpy(temp, a[i]);
				strcpy(a[i], a[k]);
				strcpy(a[k], temp);
			}
			else if (strlen(a[i]) == strlen(a[k]) && strcmp(a[i], a[k]) > 0)
			{
				strcpy(temp, a[i]);
				strcpy(a[i], a[k]);
				strcpy(a[k], temp);
			}
		}
	}
	
	for (i = 0; i <= j; i++)
	printf("%s ", a[i]);
}

void baide()
{
	int n;
	printf("Nhap n: ");
	scanf("%d", &n);
	fflush(stdin);
	int i;
	char a[100][100], temp[100];
	for (i = 0; i < n; i++)
	{
		printf("Nhap chuoi a[%d]: ", i);
		gets(a[i]);
	}
	
	int k;
	for (i = 0; i < n-1; i++)
	{
		for (k = i+1; k <= n-1; k++)
		{
			if (strlen(a[i]) > strlen(a[k]))
			{
				strcpy(temp, a[i]);
				strcpy(a[i], a[k]);
				strcpy(a[k], temp);
			}
			else if (strlen(a[i]) == strlen(a[k]) && strcmp(a[i], a[k]) > 0)
			{
				strcpy(temp, a[i]);
				strcpy(a[i], a[k]);
				strcpy(a[k], temp);
			}
		}
	}
	
	for (i = 0; i <= n-1; i++)
	printf("%s ", a[i]);
}

int main()
{
	int n;
	do
	{
		system("cls");
		printf("Chon so tuong ung de bat dau chuong trinh: \n");
		printf("1: Bai kho.\n");
		printf("2: Bai de.\n");
		scanf("%d", &n);
		if (n == 1)
		{
			system("cls");
			fflush(stdin);
			baikho();
		} 
		else if (n == 2)
		{
			system("cls");
			baide();
		}
	}
	while (n < 1 || n > 2);
}
//-----------------------------------------------------------------
//dem so lan xuat hien cua tung ki tu co trong string
#include <stdio.h>
#include <string.h>

int main()
{
	char a[100], c[100];
	int b[100], d[100];
	printf("Input string: ");
	gets(a);
	
	int i;
	for (i = 0; i < strlen(a); i++)
	{
		b[i] = 0;
		d[i] = 1;
	}
	
	int j, k = 0;
	for (i = 0; i < strlen(a); i++)
	{
		if (b[i] == 0 && a[i] != ' ')
		{
			c[k] = a[i];
			for (j = i+1; j < strlen(a); j++)
			{
				if (a[j] == a[i])
				{
					d[k]++;
					b[j] = 1;
				}	
			}
			k++;	
		}
	}
	
	printf("Characters: \t");
	for (i = 0; i < k; i++)
	printf("%3c", c[i]);
	printf("\n");
	printf("Frequency: \t");
	for (i = 0; i < k; i++)
	printf("%3d", d[i]);
	
	return 0;
}
//--------------------------------------------------------
#include <stdio.h>
#include <math.h>
#include <string.h>

// In a > b hay a <= b ?
void q1()
{
	float a, b; scanf("%f%f", &a, &b);
	a > b ? printf("float a>b") : printf("float a<=b");
}

// In tich cac so chan >= 2 va <= n / 2
void q2()
{
	int n; scanf("%d", &n);
	int i, sum = 1;
	for (i = 2; i <= n / 2; i+=2) sum *= i;
	printf("%d", sum);
}

// Sap xep 5 float giam dan
void q3()
{
	float a[5];
	scanf("%f%f%f%f%f", &a[0], &a[1], &a[2], &a[3], &a[4]);
	
	int i, j;
	for (i = 0; i < 4; i++)
	for (j = i+1; j < 5; j++)
	{
		if (a[i] < a[j])
		{
			float temp = a[i];
			a[i] = a[j];
			a[j] = temp;
		}
	}
	
	printf("%f %f %f %f %f", a[0], a[1], a[2], a[3], a[4]);
}

// In tam giac dao nguoc phai
void q4()
{
	int n; scanf("%d", &n);
	int i, j;
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < n; j++) j >= i ? printf("*") : printf(" ");
		if (i != 4) printf("\n");
	}
}

// Tinh tong binh phuong cac so trong day
void q5()
{
	int n; scanf("%d", &n);
	int a[100], i, sum = 0;
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
		if (a[i] % 2 == 0)
		sum += a[i] * a[i];
	}
	printf("%d", sum);
}

// Tim chuoi o trong chuoi p va thay chuoi o bang dao nguoc cua no
void q6()
{
	char o[100], p[100];
	gets(o);
	gets(p);
	int a = strlen(o);
	int b = strlen(p);
	int i = 0, j, k, dem = 0;
	while (i <= a - b)
	{
		for (j = i; j < i + b; j++)
		{
			if (o[j] == p[j-i])
			{
				dem++;
				if (dem == b)
				{
					for (k = b - 1; k >= 0; k--)
						o[i + (b-1) - k] = p[k];
					i += b - 1;				
				}
			}
			else dem = 0;
		}
		i++;
	}
	printf("%s", o);
}

// Tim so co 2 chu so xuat hien nhieu nhat trong day
void q7()
{
	int i, a[100], b[100], c[100], d[100];
	for (i = 0; i < 7; i++)
	{
		scanf("%d", &a[i]);
		b[i] = 0;
		c[i] = 0;
		d[i] = 1;
	}
	
	int max = 0, k = 0, j;
	for (i = 0; i < 7; i++)
	{
		if (a[i] >= 10 && a[i] <= 99 && b[i] == 0)
		{
			c[k] = a[i];
			for (j = i+1; j < 7; j++)
			{
				if (a[j] == a[i])
				{
					d[k]++;
					b[j] = 1;
				}
			}
			if (max < d[k]) max = d[k];
			k++;
		}
	}
	
	if (k == 0) printf("no two-digit number");
	else
	{
		for (i = 0; i < 7; i++)
		if (c[i] != 0)
		{
			if (d[i] == max) printf("%d ", c[i]);
		}
	}
}

// In ASCII va ma bat phan (octal)
void q8()
{
	char a;
	scanf("%c", &a);
	printf("%d 0%o", a, a);
}

// tinh tong chu so
void q9()
{
	int n; scanf("%d", &n);
	int sum = 0;
	if (n == 0) printf("0");
	else
	{
		while (n != 0)
		{
			sum += n % 10;
			n /= 10;
		}
		printf("%d", sum);
	}
}

// Kiem tra snt
int snt(int n)
{
	int i;
	if (n < 2) return 0;
	for (i = 2; i*i <= n; i++)
	if (n % i == 0) return 0;
	return 1;
}

void q10()
{
	int n;
	scanf("%d", &n);
	snt(n) ? printf("Not Prime") : printf("Prime");
}

int main()
{
	return 0;
}
//-----------------------------------------
// ve hinh thang can co day nho n va day lon m
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


main() {
	int m,n,k,i,j,x,y;
	scanf("%d %d",&n,&m);
	k=n;
	y =(m-n)/2;
	for (i=n;i<=m;i+=2)
	{
		for(j=1;j<=y;j++)
			printf(" ");
		y--;
		for(x=1;x<=k;x++)
			printf("*");
		if (i!=m)
		printf("\n");
		k+=2;
	};
}
//-------------------------------------------
//tinh tong chu so dau va chu so cuoi
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
int count(int n)
{
	int dem=0;
	while (n>=10)
		{
			n/=10;
			dem++;
		}
	return dem;
}
main()
{
	int n;
	scanf("%d",&n);
	int x = pow(10,count(n));
	printf("%d",n/x+n%10);
}
//---------------------------------------------
//ve chu X kieu co hoc
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

main()
{
	int n;
	scanf("%d",&n);
	int i,j;
	for (i=1;i<=n;i++)
	{
		if (i == n/2) continue;
		for(j=1;j<=n;j++)
			if(i+j==n+1||i==j)
				printf("*");
			else
				printf(" ");
		if (i!=n)
		printf("\n");
	};

}
#include <stdio.h>
#include <string.h>

// So sanh a va b
void bai1() {
	int a, b;
	scanf("%d%d", &a, &b);
	a>=b?printf("a>=b"):printf("a<b");
}

// Nhap n, in tong 3 so chan cuoi cung tu 0 den n
void bai2() {
	int n;
	scanf("%d", &n);
	n%2==0?printf("%d", 3*n - 6):printf("%d", 3*n - 9);
}

// Sap xep 4 ki tu theo bac chu cai
void bai3() {
	char a[10][10], temp[10];
	int i;
	for (i = 0; i < 4; i++)
	{
		gets(a[i]);
	}
	
	int j;
	for (i = 0; i < 3; i++) {
		for (j = i + 1; j < 4; j++)
		{
			if (a[i] > a[j])
			{
				strcpy(temp, a[i]);
				strcpy(a[i], a[j]);
				strcpy(a[j], temp);
			}
		}
	}
	
	for (i = 0; i < 4; i++) {
		if (i != 3) printf("%s ", a[i]);
		else printf("%s", a[i]);
	}
}

// Sap xep bang thuat toan selection sort
void bai4() {
	int a[10], i;
	for (i = 0; i < 7; i++)
	scanf("%d", &a[i]);
	
	int min,j,temp; 
	for (i = 0; i <= 5; i++) {
		min = i; 
		for(j = i + 1; j<=6; j++)
	   		if (a[j] < a[min])
		       	min = j;
	   	temp = a[min];
	   	a[min] = a[i];
	   	a[i] = temp;
	}
	for (i = 0; i < 7; i++)
	if (i != 6) printf("%d ", a[i]);
	else printf("%d", a[i]);
}

// Kiem tra tinh doi xung cua da
void bai5() {
	int n; scanf("%d", &n);
	int a[100], i;
	for (i = 0; i < n; i++) {
		scanf("%d", &a[i]);
	}
	int temp = 1;
	for (i = 0; i < n; i++) {
		if (a[i] != a[n-1-i])
		{
			temp = 0;
			break;
		}
	}
	printf("%d", temp);
}

//In 5 ki tu o giua 1 chuoi
void bai6() {
	char a[100]; gets(a);
	int i = (strlen(a) - 1) / 2 - 2;
	char b[10];
	int j;
	for (j = 0; j < 5; j++, i++)
	b[j] = a[i]; 
	
	printf("%s", b);
}

int main()
{
	// Cho nay tu biet cach giai quyet nhe
	return 0;
}
//----------------------------------------------------------------
//Tim chuoi o trong chuoi p va thay chuoi o bang IN HOA cua no
void q8()
{
	char o[100], p[100];
	gets(o);
	gets(p);
	int a = strlen(o);
	int b = strlen(p);
	int i = 0, j, k, dem = 0;
	while (i <= a - b)
	{
		for (j = i; j < i + b; j++)
		{
			if (o[j] == p[j-i])
			{
				dem++;
				if (dem == b)
				{
					for (k = 0; k < b; k++)
						o[i + k] -= 32;
					i += b - 1;				
				}
			}
			else dem = 0;
		}
		i++;
	}
	printf("%s", o);
}
