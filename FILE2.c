#include <stdio.h>
int main(){
	FILE*file;
	int count =0;
	int arr[]={100,2434,22,324234,5454,234,234,11,43,55632};
	// open, create file
	char fname[100] = "d:\\Bin_file.bin";
/*	file=fopen(fname,"wb");// write binary
	
	// check
	if(file == NULL){
		printf("\nCannot create a new binary bile \"%s\",plz check filename or path",fname);
	}else{ // OK
		fwrite(arr,sizeof(arr),1,file); // ghi vùng nhớ có địa chỉ arr có kích thước, 1 lần vào file
		printf("\nCreated binary file successfilly!");
		fclose(file);
	}*/
	file = fopen(fname,"rb");
	if(file==NULL) printf("\nCan not read a file \"%s\",plz filename or path correctly",fname);
	else{ //OK
		/*int num;
		fread(&num,sizeof(num),1,file); // đọc được 1 số đầu tiên
		printf("\n%d",num);*/
		int num,i;
		for(i=0;i<8;i++){
			//move
			fseek(file,SEEK_SET,1); 
			fread(&num,sizeof(num),1,file);
			printf("\n%d",num);
			
		}
		
		
		
		
		
		
	}
	return 0;
}