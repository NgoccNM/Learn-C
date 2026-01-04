#include<stdio.h>

int main()
{	char LuaChon;
	printf("lua chon do tuoi ?\n");
	printf("A.1-3 tuoi \nB.4-5 tuoi  \nC.6-9 tuoi \nD.10-13 tuoi \nE.14 tuoi tro len ");
	printf("\nlua chon dap an dung a,b,c : ");
	LuaChon = getchar();
	
	switch( LuaChon ){
		case 'a':
		case 'A':{
	    	printf("\n mien phi");
			break;
		}   
	    case 'b':
		case 'B':{
	    	printf("\n 2 euro");
			break;
		}
		
	    case 'c':
		case 'C':{
	    	printf("\n 5 euro");
			break;
		}
		case 'd':
		case 'D':{
	    	printf("\n 7 euro");
			break;
		}
		case 'e':
		case 'E':{
	    	printf("\n 8 euro");
			break;
		}
		
	}
	return 0 ;
	
}
