/*  04/03/2022 
	NGUYEN THANH TUNG
	HE161278-IA1704 
	Books in Stock
*/

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

//prototype
int check_ISBN(int i);
int menu();
void input1(int *Pointer);
void input2(int *Pointer);
void output(int number);
void sortBook(int number);

//main function
int main() {
	int number;
	int *Pointer = &number;
	char n;
	do {
	int Choose = menu();
	switch(Choose) {
		case 1:input1(Pointer);
	    break; 
	    case 2:input2(Pointer);
	    break;
	    case 3:output(number);
	    break;
	    case 4:sortBook(number);
	    break;
	    case 0:exit(0);
	    break;
	    default:
		printf("\n**Invalid choose, Try again!**");
	}
	printf("\nPress any key to continue.  .  .");
	scanf(" %c",&n);
	system("cls");
    } while(1);
} 

// bookstore datatype
struct bookstore {
	char code[10];
	int quantity;
	double price;
} book[100]; 

//menu function
int menu() {
	int choose;
	
	printf(" Choose one of the following options:\n");
	printf(" 1.Enter the list of books without checking\n");
	printf(" 2.Enter the list of books with checking \n");
	printf(" 3.Display the list of books\n");
	printf(" 4.Sort the list of books by ISBN\n");
	printf(" 0. Exit\n");
	printf(" You selection (0 -> 3): ");
	scanf("%d",&choose);
	
	return choose; 
}

// input1 function
void input1(int *Pointer) {
	int i;
	printf("Enter number of books:");
	scanf("%d",Pointer);
	for(i = 0; i < *Pointer; i++) {
		printf("Book %d:\n", i+1);
		printf("ISBN: ");
		scanf("%s", book[i].code);
		printf("Price: ");
		scanf("%lf", &book[i].price);
		printf("Quantity: ");
		scanf("%d", &book[i].quantity);
	}
}

//input2 function
void input2(int *Pointer) {
	int a,b,c;
	int i;
	printf("Enter number of books:");
	scanf("%d", Pointer);
	for(i = 0; i < *Pointer; i++) {
	do {
		printf("Book %d:\n", i+1);
		printf("ISBN: ");
		scanf("%s", book[i].code);
		 a = check_ISBN(i);
		printf("Price: ");
		scanf("%lf", &book[i].price);
		 b = book[i].price;
		printf("Quantity: ");
		scanf("%d", &book[i].quantity);
		 c = book[i].quantity;
		if(a == 0 || b <= 0 || c <= 0) {
			printf("Invalid data,please reenter!\n");
		}
	} while(a == 0 || b <= 0 || c <= 0);
	}	
}

//check ISBN 
int check_ISBN(int i) {
	long long int x = atoi(book[i].code);
    int k = strlen(book[i].code);
    
    if(k == 10) {
	int j;
	int s[10];
	int sum = 0;
	for(j = 0; j < 10; j++) {
		s[j] = x % 10;
		x = x / 10;
	} 
	for(j = 9; j > 0; j--) {
		sum += s[j] * (j + 1);
	} 
	sum = sum + s[0];
    if(sum % 11 != 0) 	
	return 0;
    }else 
	return 0;
}
   
//output function
void output(int number) {
   	int i;
   	double total = 0;
   	
   	printf("\n\t\tBooks in Stock\t\t\t\n\t\t==============\t\t\t\n");
   	printf("ISBN\t\tPrice\tQuantity\tValue\n");
   	printf("----------------------------------------------\n");
   	for(i = 0;i < number; i++) {
   	double Value = book[i].price * book[i].quantity;
   	printf("%9s %9.2lf %9d %15.2lf\n", book[i].code, book[i].price, book[i].quantity, Value);
   	total += Value;
    }                             
	printf("\t\t\t\t\t-------\n\n");
    printf("Total value books in stock\t\t%.2lf", total);
}
   
// Sort Book function
void sortBook(int number) {
  	int i,j;
  	char temp[10];
  	int  temp2;
  	double temp3;
  	for(i = 0; i < number; i++) {
  		for(j = i + 1; j < number; j++) {
  			int k = strcmp(book[i].code, book[j].code);
  			if(k > 0) {
  				strcpy(temp, book[i].code);
  				strcpy(book[i].code, book[j].code);
  				strcpy(book[j].code, temp);
  				temp2 = book[i].quantity;
  				book[i].quantity = book[j].quantity;
  				book[j].quantity = temp2;
  				temp3 = book[i].price;
  				book[i].price = book[j].price;
  				book[j].price = temp3;
			}
		}
	}
}